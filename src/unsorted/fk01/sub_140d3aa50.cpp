// name: LowerBoundByKey  // src: GUESS (confidence: low) (lower_bound binary search over sorted Item** array comparing int key at +0x24; no callee names)
// Binary search (lower_bound) over a sorted pointer array by int key at +0x24
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Item {
    char pad[0x24];
    int key;
};

struct Array {
    Item** data;
    int64_t count;
};
}  // namespace

extern "C" int64_t sub_140d3aa50(const Array* arr, int key) {
    int64_t count = arr->count;
    s64 first = 0;
    while (count > 0) {
        ptrdiff_t step = count >> 1;
        s64 mid = first + step;
        if (arr->data[mid]->key < key) {
            first = mid + 1;
            count += -1 - step;
        } else {
            count = step;
        }
    }
    return first;
}
