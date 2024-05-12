/*!
 * @file
 * @brief Containing functions generating histograms from records.
 ******************************************************************************/
#include "record.hpp"

#include <vector>

//! Period of a histogram
struct hist_item {
	//! Upper limit of the period.
	double upper_limit;
	//! Lower limit of the period.
	double lower_limit;
	//! Number of record in the period.
	int frequency;
};

/*!
 * @brief Creates a histogram of temperatues in a vector.
 * @param records Vector of records to create a histogram from.
 * @param n_intervals Number of intervals of the histogram.
 * @return Vector containing periods and numbber of records in each one.
 ******************************************************************************/
std::vector<hist_item>
histogram_temp(std::vector<record> records, int n_intervals);

/*!
 * @brief Creates a histogram of humidities in a vector.
 * @param records Vector of records to create a histogram from.
 * @param n_intervals Number of intervals of the histogram.
 * @return Vector containing periods and numbber of records in each one.
 ******************************************************************************/
std::vector<hist_item>
histogram_hum(std::vector<record> records, int n_intervals);
