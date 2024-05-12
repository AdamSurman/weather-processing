#include "conversion.hpp"

#include <algorithm>

using std::string;
using std::vector;
using std::sort, std::unique;

void remove_duplicates(vector<string> &payloads) {
	sort(payloads.begin(), payloads.end());
	auto it = unique(payloads.begin(), payloads.end());
	payloads.erase(it, payloads.end());
}

vector<record> convert_to_records(vector<string> payloads) {
	vector<record> records;

	for (string payload : payloads) {
		records.push_back(record(payload));
	}

	return records;
}

vector<string> convert_to_payloads(vector<record> records) {
	vector<string> payloads;

	for (record rec : records) {
		payloads.push_back(rec.to_payload());
	}

	return payloads;
}
