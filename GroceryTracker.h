#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <map>
#include <string>

class GroceryTracker {
private:
    std::map<std::string, int> items;

public:
    void LoadFromFile(const std::string& filename);
    void PrintAll() const;
};

#endif
