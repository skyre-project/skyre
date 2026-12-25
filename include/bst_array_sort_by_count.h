// bst_array_sort_by_count.h -- the quicksort of a BSTArray of (value, count) pairs by count, smallest first, as the two "most frequent
// value" functions (sub_1409a4d40, sub_1409a4f70) use it. It swaps through sub_140ce0f40 and a buffer on the stack.
// src: GUESS (confidence: high) (what the code does)
#pragma once

extern "C" void MemSwapViaTemp(void* left, void* right, void* buffer, unsigned size);  // 140ce0f40: swaps two blocks through the buffer

namespace bstarray {

struct CountedValue {   // src: SHAPE (as the callers fill it)
    unsigned long long value;  // 00
    unsigned count;            // 08
    unsigned _pad_0C;
};
static_assert(sizeof(CountedValue) == 0x10, "CountedValue layout");

struct CountedValues {  // BSTArray<CountedValue>
    CountedValue* items;  // 00
    unsigned capacity;    // 08
    unsigned _pad_0C;
    unsigned size;        // 10
};

// sortLeft(first, last) is the function's call of itself.
template <class SortLeft> __forceinline void SortByCount(CountedValues* array, unsigned first, unsigned last, SortLeft sortLeft) {
    while (first < last) {
        const CountedValue* pivot = &array->items[first];
        unsigned left = first;
        unsigned right = last;
        while (left < right) {
            const unsigned count = pivot->count;
            while (left < right && array->items[right].count > count)
                --right;
            while (left < right && array->items[left].count <= count)
                ++left;
            if (left < right) {
                char buffer[sizeof(CountedValue)];
                MemSwapViaTemp(&array->items[left], &array->items[right], buffer, sizeof(CountedValue));
            }
        }
        char buffer[sizeof(CountedValue)];
        MemSwapViaTemp(&array->items[first], &array->items[right], buffer, sizeof(CountedValue));
        if (right != 0)
            sortLeft(first, right - 1);
        if (right >= array->size - 1)
            return;
        first = right + 1;
    }
}

}  // namespace bstarray
