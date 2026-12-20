#ifndef COMMON_H
#define COMMON_H

// Global variables shared across all modules (defined in common.cpp)
extern int totalCalculations;
extern int domainVisits[8];

// Shared input validation and formatting helper functions
void clearInputBuffer();
int getIntInput(const char* prompt);
double getDoubleInput(const char* prompt);
void printDivider();
void printHeader(const char* title);
bool askRepeatCalculation();

#endif
