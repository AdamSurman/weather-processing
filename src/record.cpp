#include "record.hpp"	// tm, string

#include <sstream>	// istringstream, ostringstream, stringstream
#include <iomanip>	// get_time, put_time
#include <iostream>	// cout, endl

using std::tm;
using std::string;
using std::istringstream, std::ostringstream, std::stringstream;
using std::hex, std::uppercase, std::setfill, std::setw, std::left;
using std::get_time, std::put_time;
using std::cout, std::endl;
using std::stoul;


record::record(string payload) {
	istringstream time(payload.substr(0, 19));
	tm tm;
	time >> get_time(&tm, "%Y-%m-%dT%H:%M:%S");
	timestamp = mktime(&tm);

	unsigned char bat;
	unsigned short int temp, hum;

	bat = stoul(payload.substr(20, 2), nullptr, 16);
	temp = stoul(payload.substr(22, 4), nullptr, 16);
	hum = stoul(payload.substr(26, 4), nullptr, 16);

	voltage = bat * 30;
	temperature = temp / 10.0f;
	humidity = hum / 10.0f;
}

string record::to_payload() {
	unsigned short int bat, temp, hum;
	tm * ptm = localtime(&timestamp);

	bat = voltage / 30;
	temp = temperature * 10;
	hum = humidity * 10;

	ostringstream payload;

	payload << setfill('0')
		<< put_time(ptm, "%Y-%m-%dT%H:%M:%S")
		<< " "
		<< setw(2) << uppercase << hex << bat
		<< setw(4) << uppercase << hex << temp
		<< setw(4) << uppercase << hex << hum;

	return payload.str();
}

void record::print() {
	tm * ptm = localtime(&timestamp);
	cout	<< left	<< setw(17)
		<< "Timestamp: "
		<< std::put_time(ptm, "%d %b %Y %H:%M:%S")
		<< endl	<< setw(17)
		<< "Battery voltage: "	<< voltage << " mV"
		<< endl	<< setw(17)
		<< "Temperature: "	<< temperature << " °C"
		<< endl	<< setw(17)
		<< "Humidity: "		<< humidity << " %"
		<< endl	<< endl;
}
