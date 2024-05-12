/*!
 * @file
 * @brief Containing functions for reading and writing payloads into files.
 ******************************************************************************/
#pragma once

#include <string>
#include <vector>

/*!
 * @brief Reads a file containig IoT sensor payloads.
 * @param path Path to a file containing payloads.
 * @return Vector of payload strings.
 ******************************************************************************/
std::vector<std::string> read_file(std::string path);

/*!
 * @brief Saves IoT sensor payloads to a file.
 * @param path Path to a file to save payloads to.
 * @param paylads Vector of payload strings.
 ******************************************************************************/
void write_file(std::string path, std::vector<std::string> payloads);
