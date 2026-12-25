// name: InsertBoundedCandidate  // src: GUESS (confidence: medium) (fills free slots, else replaces the max-metric element when the new item is better, then refreshes m)
// sub_140b3b230: bounded 64-byte element array insert / max-replacement
#include "types/hkpFixedBufferCdPointCollector.h"
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140b3b230_itemv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b3b230_itemv;

extern "C" void sub_140b3b3f0(void* dst, const void* src);

namespace {

struct Elem64 {
    char pad00[0x1C];
    float metric;
    char pad20[0x20];
};

struct BoundedArray {
    char pad00[0x08];
    float maxMetric;
    uint32_t pad0C;
    Elem64* data;
    int32_t capacity;
    int32_t count;
};

}  // namespace

extern "C" void sub_140b3b230(const Elem64* item /* src: GUESS (medium) */, BoundedArray* arr /* src: GUESS (medium) */) {
    int32_t cap = arr->capacity;  // src: GUESS (medium)
    if (!cap)
        return;

    s64 count = arr->count;  // src: GUESS (medium) [retyped count -> s64: GUESS (confidence: low), read off the code]
    if (count < cap) {
        sub_140b3b3f0(&arr->data[count], item);
        ++arr->count;
        return;
    }

    Elem64* worst = arr->data;  // src: GUESS (medium)
    Elem64* end = worst + count;  // src: GUESS (medium)
    for (Elem64* cur = worst + 1; cur < end; ++cur) {  // src: GUESS (medium)
        if (!(worst->metric >= cur->metric))
            worst = cur;
    }

    if (worst->metric > item->metric) {
        sub_140b3b3f0(worst, item);
        worst = arr->data;
        for (Elem64* cur = worst + 1; cur < end; ++cur) {  // src: GUESS (medium)
            if (!(worst->metric >= cur->metric))
                worst = cur;
        }
    }

    arr->maxMetric = worst->metric;
}
