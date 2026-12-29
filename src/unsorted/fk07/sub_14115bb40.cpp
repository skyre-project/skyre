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

extern "C" void sub_14115bb40(Opaque_14115bb40_a1* owner /* src: GUESS (low) */, int totalCount /* src: GUESS (low) */, Opaque_14115bb40_a3* payloadA /* src: GUESS (low) */, Opaque_14115bb40_a4* payloadB /* src: GUESS (low) */, int requested /* src: GUESS (medium) */, SliceDesc* sliceOut /* src: GUESS (low) */) {
    int count = requested;
    if (requested > totalCount)
        count = totalCount;
    int step = totalCount / count;
    sliceOut[0].field78 = payloadA;
    sliceOut[0].end = step;
    sliceOut[0].field10 = payloadB;
    sliceOut[0].field70 = owner;
    sliceOut[0].start = 0;
    int cur = step;
    for (s64 i = 1; i < count; ++i) {
        sliceOut[i] = sliceOut[0];
        sliceOut[i].start = cur;
        cur += step;
        sliceOut[i].end = cur;
    }
    sliceOut[count - 1].end = totalCount;
}
