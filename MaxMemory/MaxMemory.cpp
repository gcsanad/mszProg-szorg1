#include <iostream>
#include <vector>

int main() {
	std::vector<char*> memoryBlocks;
		while (true) {
			char* block = new char[10 * 1024 * 1024];
			memoryBlocks.push_back(block);
			std::cout << "Allocated 10 MB, total blocks: " << memoryBlocks.size() << std::endl;
		}
}
	