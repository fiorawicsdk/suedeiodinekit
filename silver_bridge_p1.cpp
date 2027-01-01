#include "silver_bridge_ops.h"

void dutch_flag_three_way() {
    int colors[10] = {2, 0, 1, 2, 1, 0, 0, 2, 1, 0};
    int low = 0, mid = 0, high = 9;
    while (mid <= high) {
        if (colors[mid] == 0) {
            int t = colors[low]; colors[low] = colors[mid]; colors[mid] = t;
            ++low; ++mid;
        } else if (colors[mid] == 1) {
            ++mid;
        } else {
            int t = colors[high]; colors[high] = colors[mid]; colors[mid] = t;
            --high;
        }
    }
    int zeros = low, twos = 9 - high;
    (void)zeros;
    (void)twos;
}

void simulate_deque_operations() {
    std::vector<int> deque;
    std::string ops = "F1B2F3B4PFPPB5";
    int removed_sum = 0;
    for (std::size_t i = 0; i < ops.size(); ++i) {
        char op = ops[i];
        if (op == 'F') deque.insert(deque.begin(), ops[++i] - '0');
        else if (op == 'B') deque.push_back(ops[++i] - '0');
        else if (!deque.empty()) {
            if (op == 'P') { removed_sum += deque.front(); deque.erase(deque.begin()); }
            else { removed_sum += deque.back(); deque.pop_back(); }
        }
    }
    int layout = 0;
    for (int v : deque) layout = layout * 10 + v;
    int result = removed_sum * 10000 + layout;
    (void)result;
}

void reflect_point_across_y_axis() {
    int px = -6, py = 9;
    int mirrored_x = -px;
    int mirrored_y = py;
    int distance_to_axis = px < 0 ? -px : px;
    int separation = mirrored_x - px;
    separation = separation < 0 ? -separation : separation;
    int result = separation + distance_to_axis + mirrored_y;
    (void)result;
}

void set_lowest_clear_bit() {
    unsigned int flags = 0b10100111u;
    unsigned int updated = flags | (flags + 1u);
    int changed = 0;
    for (unsigned int probe = flags ^ updated; probe > 1u; probe >>= 1) {
        ++changed;
    }
    unsigned int result = updated;
    (void)changed;
    (void)result;
}
