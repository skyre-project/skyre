// name: hkAlgorithm::quickSortRecursive_140abc770  // src: FO4_PDB (hkAlgorithm::quickSortRecursive, matching code, ; here for pointers and a function that compares)
// Sorts the pointers from one place up to another, both included.
typedef bool* (*IsLess)(bool* result, const void* a, const void* b);

extern "C" void sub_140abc770(void** items, int first, int last, IsLess isLess) {
    bool result;
    do {
        long long up = first;
        long long down = last;
        void* const middle = items[(first + last) >> 1];
        do {
            while (*isLess(&result, items[up], middle)) ++up;
            while (*isLess(&result, middle, items[down])) --down;
            if (down < up)
                break;
            if (down != up) {
                void* const kept = items[down];
                items[down] = items[up];
                items[up] = kept;
            }
            --down;
            ++up;
        } while (up <= down);
        if (first < (int)down)
            sub_140abc770(items, first, (int)down, isLess);
        first = (int)up;
    } while (first < last);
}
