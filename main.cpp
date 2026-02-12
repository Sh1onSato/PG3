#include <iostream>
#include<fstream>
#include<vector>
#include<string>
#include<future>
#include<sstream>
#include<chrono>
#include <thread>

using namespace std;

void PrintThread(uint32_t num) {
	cout << "thread" << num << endl;
}

std::vector<std::vector<std::string>>readCsvFile(const std::string& filePath) {
	std::vector<std::vector<std::string>> data;
	std::ifstream file(filePath);
	if (!file.is_open()) {
		std::cerr << "Error: Could not open file" << filePath << std::endl;
		return data;
	}

	std::string line;
	while (std::getline(file, line)) {
		std::vector<std::string> row;
		std::stringstream ss(line);
		std::string cell;
		while (std::getline(ss, cell, ',')) {
			row.push_back(cell);
		}
		data.push_back(row);
	}
	file.close();
	return data;
}

void displayMap(const std::vector<std::vector<std::string>>& mapData) {
	if(mapData.empty()) {
		std::cout << "Map data is empty." << std::endl;
		return;
	}
	for (const auto& row : mapData) {
		for (const auto& cell : row) {
			std::cout << cell << "\t";
		}
		std::cout << std::endl;
	}
}
int main() {
	std::future<std::vector<std::vector<std::string>>> futureData =	std::async(std::launch::async, readCsvFile, "data.csv");
	std::this_thread::sleep_for(std::chrono::milliseconds(100));
	std::vector<std::vector<std::string>> mapData = futureData.get();
	displayMap(mapData);
	return 0;
}

