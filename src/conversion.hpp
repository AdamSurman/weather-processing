/*!
 * @file
 * @brief Containing functions for coverting between payload strings
 * and records.
 ******************************************************************************/
#pragma once

#include "record.hpp"

#include <vector>

/*!
 * @brief Removes duplicate records from a payload vector.
 * @param payloads Vector of payloads to remove duplicates from.
 * @note This function also sorts the payload vector.
 ******************************************************************************/
void remove_duplicates(std::vector<std::string> &payloads);

/*!
 * @brief Converst a vector of payloads to a vector of records.
 * @param payloads Vector of payloads to convert from.
 * @return Vector of records coverted to.
 ******************************************************************************/
std::vector<record> convert_to_records(std::vector<std::string> payloads);

/*!
 * @brief Converst a vector of records to a vector of payloads.
 * @param records Vector of records to convert from.
 * @return Vector of payloads coverted to.
 ******************************************************************************/
std::vector<std::string> convert_to_payloads(std::vector<record> records);
