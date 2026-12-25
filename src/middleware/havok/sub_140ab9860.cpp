// name: hkAlgorithm::quickSortRecursive  // src: GUESS (confidence: high) (HAVOK_SDK name; the order is a function the caller hands in)
// Sorts pointers from the first to the last index in the order the function gives.
#include "havok_sort.h"

namespace {
using IsLess = const bool* (*)(bool* result, const void* a, const void* b);
}

extern "C" void sub_140ab9860(const void** items, int first, int last, IsLess isLess) {
    havok::QuickSort(
        items, first, last,
        [=](const void* a, const void* b) {
            bool result;
            return *isLess(&result, a, b);
        },
        [=](int from, int to) { sub_140ab9860(items, from, to, isLess); });
}
