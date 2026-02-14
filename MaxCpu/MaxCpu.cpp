#include <iostream>
#include <thread>
#include <vector>

void maxCpuLoad() {
	while (true) {
	}
}

int main() {
	const int numThreads = std::thread::hardware_concurrency();
	std::vector<std::thread> threads;

	for (int i = 0; i < numThreads; ++i) {
		threads.emplace_back(maxCpuLoad);
	}

	for (auto& thread : threads) {
		thread.join();
	}

	return 0;
}