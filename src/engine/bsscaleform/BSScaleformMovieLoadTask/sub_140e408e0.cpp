// name: FindSegmentByOffset  // src: GUESS (confidence: low) (binary-searches a sorted segment array by start offset, returns index and offset within segment)
// sub_140e408e0: binary search segment array by offset
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_140e408e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e408e0_self {
    unsigned char _pad_0[0x18];
    unsigned char segments[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long count;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e408e0_self) == 0x28, "Struct_140e408e0_self layout");
}

namespace {
struct Iter {
    void* arr;
    int64_t idx;
};

struct Elem {
    void* buf;
    uint64_t len;
    uint64_t pad[5];
    uint64_t start;
};
}  // namespace

extern "C" Iter* sub_140e408e0(Struct_140e408e0_self* self, Iter* out /* src: GUESS (medium) */, u64 pos /* src: GUESS (medium) */, u64* outOffset /* src: GUESS (medium) */) {
    int64_t count = self->count;  // src: GUESS (medium) segment count
    int64_t lo = 0;  // src: GUESS (medium) binary search lower bound
    if (count) {
        int64_t n = self->count;  // src: GUESS (medium) remaining search width
        Elem*** arrPtr = (Elem***)&self->segments;  // src: GUESS (medium) pointer to segment array
        if (n > 0) {
            Elem** data = *arrPtr;  // src: GUESS (medium) segment array base
            do {
                s64 half = n >> 1;  // src: GUESS (high) midpoint step
                s64 mid = half + lo;  // src: GUESS (high) probe index
                Elem* e = data[mid];  // src: GUESS (medium) probed segment
                uint64_t start = e->start;  // src: GUESS (medium) segment start offset
                if ((pos >= start && pos < start + e->len) || (int32_t)start - (int32_t)pos >= 0) {
                    n = half;
                } else {
                    lo = mid + 1;
                    n += -1 - half;
                }
            } while (n > 0);
        }
        Iter tmp;
        tmp.arr = arrPtr;
        int32_t idx = (lo != count) ? (int32_t)lo : (int32_t)(lo - 1);  // src: GUESS (medium) clamped segment index
        s64 idx64 = idx;  // src: GUESS (medium) widened index
        tmp.idx = idx64;
        if (outOffset) {
            *outOffset = pos - (*arrPtr)[idx64]->start;  // offset of pos within the segment
        }
        *out = tmp;
        return out;
    } else {
        out->arr = (void*)lo;
        out->idx = -1;
        return out;
    }
}
