#include "find.hpp"
#include "record.hpp"

using std::vector;
using std::optional;

vector<record> find_max_temp(vector<record> records) {
	vector<record> max_temp;
	max_temp.push_back(records.at(0));

	for (record it : records) {
		if (it.timestamp == records.at(0).timestamp) {
			continue;
		}
		if (it.temperature < max_temp.at(0).temperature) [[likely]] {
			continue;
		}
		else if (it.temperature == max_temp.at(0).temperature)
		[[unlikely]] {
			max_temp.push_back(it);
			continue;
		}
		else if (it.temperature > max_temp.at(0).temperature) {
			max_temp.clear();
			max_temp.push_back(it);
			continue;
		}
	}

	return max_temp;
}

vector<record> find_min_temp(vector<record> records) {
	vector<record> min_temp;
	min_temp.push_back(records.at(0));

	for (record it : records) {
		if (it.timestamp == records.at(0).timestamp) {
			continue;
		}
		if (it.temperature > min_temp.at(0).temperature) [[likely]] {
			continue;
		}
		else if (it.temperature == min_temp.at(0).temperature)
		[[unlikely]] {
			min_temp.push_back(it);
			continue;
		}
		else if (it.temperature > min_temp.at(0).temperature) {
			min_temp.clear();
			min_temp.push_back(it);
			continue;
		}
	}

	return min_temp;
}


vector<record> find_max_hum(vector<record> records) {
	vector<record> max_hum;
	max_hum.push_back(records.at(0));

	for (record it : records) {
		if (it.timestamp == records.at(0).timestamp) {
			continue;
		}
		if (it.humidity < max_hum.at(0).humidity) [[likely]] {
			continue;
		}
		else if (it.humidity == max_hum.at(0).humidity)
		[[unlikely]] {
			max_hum.push_back(it);
			continue;
		}
		else if (it.humidity > max_hum.at(0).humidity) {
			max_hum.clear();
			max_hum.push_back(it);
			continue;
		}
	}

	return max_hum;
}


vector<record> find_min_hum(vector<record> records) {
	vector<record> min_hum;
	min_hum.push_back(records.at(0));

	for (record it : records) {
		if (it.timestamp == records.at(0).timestamp) {
			continue;
		}
		if (it.humidity > min_hum.at(0).humidity) [[likely]] {
			continue;
		}
		else if (it.humidity == min_hum.at(0).humidity)
		[[unlikely]] {
			min_hum.push_back(it);
			continue;
		}
		else if (it.humidity < min_hum.at(0).humidity) {
			min_hum.clear();
			min_hum.push_back(it);
			continue;
		}
	}

	return min_hum;
}


optional<record> find_by_timestamp(vector<record> records, time_t timestamp) {
	for (record it : records) {
		if (it.timestamp == timestamp) {
			return it;
		}
	}
	return {};
}
