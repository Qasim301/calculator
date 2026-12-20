#ifndef STATISTICS_H
#define STATISTICS_H

void statisticsMenu();
int inputDataset(double data[], int maxSize);
void sortArray(double data[], int count);
double computeMean(const double* data, int count);
void findMinMax(const double* data, int count, double* minVal, double* maxVal);
void meanCalculator();
void medianCalculator();
void modeCalculator();
void minMaxRangeCalculator();

#endif
