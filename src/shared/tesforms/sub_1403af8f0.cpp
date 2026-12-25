// name: QuickSortEntriesByKey  // src: GUESS (confidence: medium) (recursive partition of a pointer array, comparing the uint8 key at offset +8; exact name is a guess)
// sub_1403af8f0: quicksorts an array of pointers by byte key at offset +8
#include <stdint.h>

// Opaque_1403af8f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403af8f0_ctx;

namespace {
struct Entry {
    uint64_t val;
    uint8_t key;
};

struct Array {
    Entry** data;
    uint64_t cap;
    uint32_t size;
};
}

// Recursive quicksort over arr->data[first..last], ordered by Entry::key.
extern "C" void sub_1403af8f0(Array* arr /* src: GUESS (medium) */, Opaque_1403af8f0_ctx* ctx /* src: GUESS (low) */, uint32_t first /* src: GUESS (medium) */, uint32_t last /* src: GUESS (medium) */) {
    if (first < last) {
        uint32_t lo = first;  // src: GUESS (medium)
        do {
            Entry** base = arr->data;  // src: GUESS (medium)
            uint32_t i = lo;  // src: GUESS (medium)
            uint32_t j = last;  // src: GUESS (medium)
            Entry** pivotSlot = &base[lo];  // src: GUESS (medium)
            if (lo < last) {
                while (true) {
                    Entry* pivot = *pivotSlot;  // src: GUESS (medium)
                    base = arr->data;
                    while (true) {
                        Entry* right = base[j];  // src: GUESS (medium)
                        if (!right || (pivot && right->key < pivot->key))
                            break;
                        --j;
                        if (i >= j)
                            goto partition_done;
                    }
                    Entry* left;  // src: GUESS (medium)
                    while (true) {
                        left = base[i];
                        if (left && (!pivot || left->key >= pivot->key))
                            break;
                        ++i;
                        if (i >= j)
                            goto partition_done;
                    }
                    base[i] = base[j];
                    base[j] = left;
                }
            }
        partition_done:
            Entry* tmp = base[lo];  // src: GUESS (medium)
            Entry** jSlot = &base[j];  // src: GUESS (medium)
            base[lo] = *jSlot;
            *jSlot = tmp;
            if (j)
                sub_1403af8f0(arr, ctx, lo, j - 1);
            if (j >= arr->size - 1)
                break;
            lo = j + 1;
        } while (lo < last);
    }
}
