#include <iostream>
#include "common.h"

using namespace std;


// Total calculations performed in the whole program
int totalCalculations = 0;


// Tracks how many times each domain is opened
int domainVisits[8] = {0, 0, 0, 0, 0, 0, 0, 0};