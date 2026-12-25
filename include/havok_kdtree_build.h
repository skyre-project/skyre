// havok_kdtree_build.h -- what the kd-tree builder (hkKdTreeBuilder) passes between its split steps: the two entry
// buffers it ping-pongs between, and the result of splitting a run of entries. Entries are hkKdTreeProjectedEntry
// (quantised 16-bit bounds). Names src: HAVOK_SDK (hkKdTreeProjectedEntry, hkKdTreeBuilder) and GUESS (confidence: medium)
// for the helper structs, which the library headers at hand do not describe.
#pragma once
#include <stdint.h>
#include "types/hkKdTreeProjectedEntry.h"

namespace havok {
namespace kdtree {

struct WorkingSet {  // the entries of this pass, and where the split ones go
    hkKdTreeProjectedEntry* entriesIn;   // 00
    hkKdTreeProjectedEntry* entriesOut;  // 08
};

struct SplitResult {
    int axis;            // 00 0..2
    int splitIndex;      // 04 the first entry of the upper part
    uint16_t upperMin;   // 08 the smallest lower bound of the upper part
    uint16_t lowerMax;   // 0A the largest upper bound of the lower part
};

// The axis along which the bounds are longest (ties go to the later axis, x only when it is strictly longest).
__forceinline int LongestAxis(const hkKdTreeProjectedEntry& bounds, int lastAxis) {
    const uint16_t x = (uint16_t)(bounds.max[0] - bounds.min[0]);
    const uint16_t y = (uint16_t)(bounds.max[1] - bounds.min[1]);
    const uint16_t z = (uint16_t)(bounds.max[2] - bounds.min[2]);
    if (x <= y) return z < y ? 1 : 2;
    return x > z ? 0 : lastAxis;
}

}  // namespace kdtree
}  // namespace havok

// The small-set split: by the mean of the entries' centres, halves when that does not separate them. Returns 1 when
// every entry straddles the mean (nothing to split), else 0.
extern "C" int hkKdTreeBuilder_splitSmall(havok::kdtree::WorkingSet* set, int start, int end, havok::kdtree::SplitResult* split,
                             havok::kdtree::WorkingSet* nextSet, const hkKdTreeProjectedEntry* bounds);
// Zeroes 128 bytes of bins.
extern "C" void sub_14115e790(void* bins);
