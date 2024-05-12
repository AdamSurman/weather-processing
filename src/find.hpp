/*!
 * @file
 * @brief Containing functions for searching in records.
 ******************************************************************************/
#pragma once

#include "record.hpp"

#include <vector>
#include <optional>

/*!
 * @brief Finds the record with the maximum temperature in a vector.
 * @param records Vector of records to search in.
 * @return Vector of all records whth the maximum temperature.
 ******************************************************************************/
std::vector<record> find_max_temp(std::vector<record> records);

/*!
 * @brief Finds the record with the minimum temperature in a vector.
 * @param records Vector of records to search in.
 * @return Vector of all records whth the minimum temperature.
 ******************************************************************************/
std::vector<record> find_min_temp(std::vector<record> records);

/*!
 * @brief Finds the record with the maximum humidity in a vector.
 * @param records Vector of records to search in.
 * @return Vector of all records whth the maximum humidity.
 ******************************************************************************/
std::vector<record> find_max_hum(std::vector<record> records);

/*!
 * @brief Finds the record with the minimum humidity in a vector.
 * @param records Vector of records to search in.
 * @return Vector of all records whth the minimum humidity.
 ******************************************************************************/
std::vector<record> find_min_hum(std::vector<record> records);

/*!
 * @bries Finds a record inm a vector by its timestamp.
 * @param records Vector of records to search in.
 * @param timestamp Timestamp ao the searched record in unix time.
 * @returns The sarched record or false if no such record was found.
 ******************************************************************************/
std::optional<record>
find_by_timestamp(std::vector<record> records, time_t timestamp);
