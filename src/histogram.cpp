#include "histogram.hpp"
#include "find.hpp"

using std::vector;

inline int get_frequency_temp_in_period(vector<record> records,
					float upper_limit,
					float lower_limit) {
	int frequency = 0;

	for (record it : records) {
		if (it.temperature >= lower_limit
		&& it.temperature <= upper_limit) {
			frequency++;
		}
	}
	return frequency;
}

inline int get_frequency_hum_in_period(vector<record> records,
					float upper_limit,
					float lower_limit) {
	int frequency = 0;

	for (record it : records) {
		if (it.humidity >= lower_limit
		&& it.humidity <= upper_limit) {
			frequency++;
		}
	}
	return frequency;
}

vector<hist_item> histogram_temp(vector<record> records, int n_intervals) {
	float min_temp = find_min_temp(records).at(0).temperature;
	float delta_temp = find_max_temp(records).at(0).temperature - min_temp;
	float period_temp = delta_temp / n_intervals;

	vector<hist_item> items;

	for (int i = 0; i < n_intervals; i++) {
		hist_item item;
		item.lower_limit = min_temp + period_temp * i;
		item.upper_limit = min_temp + period_temp * (i + 1);
		item.frequency = get_frequency_temp_in_period(records,
							item.upper_limit,
							item.lower_limit
							);
		items.push_back(item);
	}

	return items;
}

vector<hist_item> histogram_hum(vector<record> records, int n_intervals) {
	float min_hum = find_min_hum(records).at(0).humidity;
	float delta_hum = find_max_hum(records).at(0).humidity - min_hum;
	float period_hum = delta_hum / n_intervals;

	vector<hist_item> items;

	for (int i = 0; i < n_intervals; i++) {
		hist_item item;
		item.lower_limit = min_hum + period_hum * i;
		item.upper_limit = min_hum + period_hum * (i + 1);
		item.frequency = get_frequency_hum_in_period(records,
							item.upper_limit,
							item.lower_limit
							);
		items.push_back(item);
	}

	return items;
}

