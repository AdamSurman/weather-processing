/*!
 * @file
 * @brief Containing definition of the record class.
 ******************************************************************************/
#pragma once

#include <ctime>
#include <string>

/*!
 * @brief Record from an IoT sensor.
 *
 * A record created from decompiling a payload containing information about the
 * status of an IoT sensor, values it has recorded and a timestamp of the
 * record.
 ******************************************************************************/
struct record {
	//! Timestamp of the record represented in unix time.
	time_t timestamp;
	//! Voltage on the sensor at the time of the record in mV.
	int voltage;
	//! Temperature the sensor recorded in °C.
	float temperature;
	//! Humidity the sensor recorded in %.
	float humidity;

	/*!
	 * @brief Creates record from a payload.
	 * @param payload Payload form an IoT sensor in form of a string.
	 **********************************************************************/
	record(std::string payload);

	/*!
	 * @brief Converts record back to the payload string it was converted
	 * 	from.
	 * @return The original IoT sensor string.
	 **********************************************************************/
	std::string to_payload();

	/*!
	 * @brief Prints out the contents of the record.
	 *
	 * Format being printed out is:
	 *
	 * 	Timestamp:		01 Jan 2020 12:00:00
	 * 	Batterty voltage:	30 mV
	 * 	Temperature:		20 °C
	 * 	Humidity:		20 %
	 **********************************************************************/
	void print();
};
