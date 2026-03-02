#include "GroceryTracker.h"
#include <fstream>
#include <iostream>

void GroceryTracker::LoadFromFile(const std::string& filename) {
    std::ifstream inFS(filename);
    std::string word;

    if (!inFS.is_open()) {
        std::cout << "Error: Could not open file: " << filename << std::endl;
        return;
    }

    while (inFS >> word) {
        items[word]++;
    }
}

void GroceryTracker::PrintAll() const {
    for (const auto& pair : items) {
        std::cout << pair.first << " " << pair.second << std::endl;
    }
}