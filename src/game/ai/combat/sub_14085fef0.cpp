// name: sorted_uint32_lower_bound  // src: GUESS (confidence: medium) (binary search returning index or 0xFFFFFFFF)
// Binary search in sorted BSTArray<uint32_t>
#include <stdint.h>

namespace {
struct UInt32Array {
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad0C;
    int32_t size;
    uint32_t pad14;
};
}

extern "C" uint32_t sub_14085fef0(UInt32Array* array /* src: GUESS (medium) */, const uint32_t* key /* src: GUESS (medium) */) {
    int32_t size = array->size;
    bool found = false;  // src: GUESS (medium)
    int32_t low = 0;  // src: GUESS (medium)
    uint32_t notFound = 0xFFFFFFFF;  // src: GUESS (medium)
    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)

    if (size != 0) {
        int32_t high = size - 1;  // src: GUESS (medium)
        if (high < 0) {
            foundIdx = (uint32_t)low;
        } else {
            do {
                // an equal element was already located; stop searching
                if (foundIdx != 0xFFFFFFFF) {
                    goto done;
                }
                int32_t mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                uint32_t val = array->data[mid];  // src: GUESS (medium)
                if (*key > val) {
                    low = mid + 1;
                } else if (*key >= val) {
                    foundIdx = (uint32_t)mid;
                    found = true;
                } else {
                    high = mid - 1;
                }
            } while (low <= high);

            if (foundIdx == 0xFFFFFFFF) {
                foundIdx = (uint32_t)low;
            }
        }
    } else {
        foundIdx = 0;
    }

done:
    return found ? foundIdx : notFound;
}
