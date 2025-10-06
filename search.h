#pragma once 
#ifndef MACKEY_SEARCH_H 
#define MACKEY_SEARCH_H



#include <vector>

namespace search {
	int linearSearch(const std::vector<int>& nums, int target);
	int findFirst(const std::vector<int>& nums, int target);
	int countOcc(std::vector<int>& nums, int target);
}

#endif
