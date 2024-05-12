#include "readwrite.hpp"

#include <fstream>

using std::string;
using std::vector;
using std::ifstream, std::ofstream;
using std::endl;

vector<string> read_file(string path) {
	vector<string> payloads = {};
	string line;
	ifstream file(path);

	while (getline(file, line)) {
		payloads.push_back(line);
	}

	file.close();
	return payloads;
}

void write_file(string path, vector<string> payloads) {
	ofstream file(path);

	for (string payload : payloads) {
		file << payload << endl;
	}

	file.close();
}
