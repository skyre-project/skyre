// name: QuickSortByteArray  // src: GUESS (confidence: medium) (recursive Hoare-style partition on uint8 elements of array->data, bounded by lo/hi)
// sub_1406e3f40: recursive quicksort of uint8_t array at [rcx+8]
#include <stdint.h>

// Opaque_1406e3f40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e3f40_ctx;

namespace {
// Struct_1406e3f40_pivot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e3f40_pivot {
    unsigned char pivotValue;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1406e3f40_pivot) == 0x8, "Struct_1406e3f40_pivot layout");
}

namespace {
struct ByteArray {
    uint64_t pad0;
    uint8_t* data;
    uint64_t pad10;
    uint32_t count;
};
}

extern "C" void sub_1406e3f40(ByteArray* array /* src: GUESS (medium) */, Opaque_1406e3f40_ctx* ctx /* src: GUESS (low) */, uint32_t lo /* src: GUESS (medium) */, uint32_t hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        uint32_t start = lo;  // src: GUESS (medium)
        uint32_t j;  // src: GUESS (medium)
        // Partition [start, hi] around the element at start, then recurse on the left side.
        do {
            uint8_t* data = array->data;  // src: GUESS (medium)
            uint32_t i = start;  // src: GUESS (medium)
            j = hi;
            Struct_1406e3f40_pivot* pivot = (Struct_1406e3f40_pivot*)(data + start);  // src: GUESS (medium)
            if (start < hi) {
                while (true) {
                    data = array->data;
                    uint8_t pivotValue = pivot->pivotValue;  // src: GUESS (medium)
                    while (data[j] > pivotValue) {
                        if (i >= --j)
                            goto partitioned;
                    }
                    uint8_t leftValue;  // src: GUESS (medium)
                    while (true) {
                        leftValue = data[i];
                        if (leftValue > pivotValue)
                            break;
                        if (++i >= j)
                            goto partitioned;
                    }
                    data[i] = data[j];
                    data[j] = leftValue;
                }
            }
        partitioned:
            uint8_t startValue = data[start];  // src: GUESS (medium)
            uint8_t* pivotSlot = data + j;  // src: GUESS (medium)
            data[start] = *pivotSlot;
            *pivotSlot = startValue;
            if (j)
                sub_1406e3f40(array, ctx, start, j - 1);
            if (j >= array->count - 1)
                break;
            start = j + 1;
        } while (j + 1 < hi);
    }
}
