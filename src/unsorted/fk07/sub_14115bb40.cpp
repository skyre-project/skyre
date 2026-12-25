// name: InitWorkSliceDescriptors  // src: GUESS (confidence: medium) (splits a2 items into a5 chunks, fills per-slice start/end and shared context pointers)
// sub_14115bb40: initializes an array of 0x90-byte work slice descriptors across a5 chunks
#include <stdint.h>
#include "skd_ints.h"
struct Opaque_14115bb40_a1;
struct Opaque_14115bb40_a3;
struct Opaque_14115bb40_a4;

namespace {
struct __declspec(align(16)) SliceDesc {
    uint64_t pad00[2];
    void* field10;
    uint64_t pad18[11];
    void* field70;
    void* field78;
    int32_t start;
    int32_t end;
    int64_t pad88;
};
}

extern "C" void sub_14115bb40(Opaque_14115bb40_a1* a1, int a2, Opaque_14115bb40_a3* a3, Opaque_14115bb40_a4* a4, int requested /* src: GUESS (medium) */, SliceDesc* a6) {
    int count = requested;
    if (requested > a2)
        count = a2;
    int step = a2 / count;
    a6[0].field78 = a3;
    a6[0].end = step;
    a6[0].field10 = a4;
    a6[0].field70 = a1;
    a6[0].start = 0;
    int cur = step;
    for (s64 i = 1; i < count; ++i) {
        a6[i] = a6[0];
        a6[i].start = cur;
        cur += step;
        a6[i].end = cur;
    }
    a6[count - 1].end = a2;
}
