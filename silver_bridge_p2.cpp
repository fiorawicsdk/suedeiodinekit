#include "silver_bridge_ops.h"

void pancake_sort_flips() {
    int stack[7] = {3, 6, 1, 7, 4, 2, 5};
    int flips = 0;
    for (int size = 7; size > 1; --size) {
        int best = 0;
        for (int i = 1; i < size; ++i) if (stack[i] > stack[best]) best = i;
        if (best == size - 1) continue;
        if (best > 0) {
            for (int l = 0, r = best; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
            ++flips;
        }
        for (int l = 0, r = size - 1; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
        ++flips;
    }
    (void)flips;
    (void)stack[6];
}

void cells_in_range_spreadsheet() {
    std::string range = "K1:L2";
    std::vector<std::string> cells;
    if (range.size() == 5) {
        for (char col = range[0]; col <= range[3]; ++col)
            for (char row = range[1]; row <= range[4]; ++row) {
                std::string cell;
                cell.push_back(col);
                cell.push_back(row);
                cells.push_back(cell);
            }
    }
    (void)cells.size();
}

void compute_median_absolute_deviation() {
    std::vector<double> sorted = {1.0, 1.0, 2.0, 2.0, 4.0, 6.0, 9.0};
    double median = sorted[sorted.size() / 2];
    std::vector<double> deviations;
    for (double v : sorted) deviations.push_back(v > median ? v - median : median - v);
    for (std::size_t i = 0; i < deviations.size(); ++i)
        for (std::size_t j = i + 1; j < deviations.size(); ++j)
            if (deviations[j] < deviations[i]) { double t = deviations[i]; deviations[i] = deviations[j]; deviations[j] = t; }
    double mad = deviations[deviations.size() / 2];
    (void)mad;
}
