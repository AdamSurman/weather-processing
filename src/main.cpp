#include "readwrite.hpp"
#include "conversion.hpp"
#include "find.hpp"
#include "histogram.hpp"

#include <iostream>

using std::string;
using std::vector;
using std::cout, std::endl;

int main() {

	vector<string> payloads = read_file("input.txt");

	remove_duplicates(payloads);

	vector<record> records = convert_to_records(payloads);

	for (string payload : payloads) {
		cout << payload << endl;
	}

	cout << endl;

	for (record rec : records) {
		rec.print();
	}

	for (record it : find_max_temp(records)) {
		cout << "max temperature:" << endl;
		it.print();
	}

	for (record it : find_min_temp(records)) {
		cout << "min temperature:" << endl;
		it.print();
	}

	for (record it : find_max_hum(records)) {
		cout << "max humidity:" << endl;
		it.print();
	}

	for (record it : find_min_hum(records)) {
		cout << "min humidity:" << endl;
		it.print();
	}

	find_by_timestamp(records, records.at(0).timestamp)->print();

	vector<string> payloads2 = convert_to_payloads(records);

	write_file("output.txt", payloads2);

	cout << "Temperature histogram:" << endl;

	auto hist_temp = histogram_temp(records, 5);

	for (hist_item it : hist_temp) {
	cout
		<< "[" << it.lower_limit
		<< ", " << it.upper_limit
		<< "] = " << it.frequency
		<< endl;
	}

	cout << "Humidity histogram:" << endl;

	auto hist_hum = histogram_hum(records, 5);

	for (hist_item it : hist_hum) {
	cout
		<< "[" << it.lower_limit
		<< ", " << it.upper_limit
		<< "] = " << it.frequency
		<< endl;
	}

	return 0;
}
