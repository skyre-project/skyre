// name: hkKdTreeBuilder::splitNode  // src: GUESS (confidence: medium) (the split step of the kd-tree builder's recursion sub_14115e4e0: two entries, a small set, or a binned cost search)
// sub_14115e7c0: Splits the entries [start, end) of the working set for one node. Two entries are ordered by their lower
// bound; fewer than 8 go to the small-set split (14115f070); otherwise a sample of the entries is binned into 8 bins per
// axis (bins sized by the power of two of the bounds' extent), each of the 7 cuts per axis is costed by how many entries
// would lie on each side weighted by the surface of that side (a surface-area heuristic), and the cheapest cut that
// separates something (or whose axis the mask allows while the budget lasts) is used: the entries below it go first,
// the rest from the end backwards. A cut that leaves one side empty costs the budget 2. Returns the small-set split's
// result (1: nothing to split) for fewer than 8 entries, else 0.
#include <float.h>
#include <xmmintrin.h>
#include "havok_kdtree_build.h"

using namespace havok::kdtree;

typedef hkKdTreeProjectedEntry Entry;

namespace {

constexpr int kNumBins = 8;
constexpr int kSmallSet = 8;

struct alignas(16) Bins {  // per bin: a count per axis (x, y, z, unused)
    int count[kNumBins][4];
};
static_assert(sizeof(Bins) == 0x80, "kd-tree bins");

// How far to shift a coordinate (relative to the bounds) so that the extent falls into the 8 bins: the extent's bit
// length minus 3, at least 0 (the branch-free leading-zero count of a 16-bit value).
__forceinline int BinShift(uint16_t extent) {
    uint16_t x = extent;
    const int by8 = ((int)x - 0x100) >> 16 & 8;
    x = (uint16_t)(x << by8);
    const int by4 = ((int)x - 0x1000) >> 16 & 4;
    x = (uint16_t)(x << by4);
    const int by2 = ((int)x - 0x4000) >> 16 & 2;
    x = (uint16_t)(x << by2);
    const int top = x >> 14;
    const int shift = (top & ~(top >> 1)) - by2 - (by8 + by4) + 11;
    return shift > 0 ? shift : 0;
}

__forceinline int Bin(uint16_t value, uint16_t base, int shift) { return (int)((long long)(int)(value - base) >> shift); }

__forceinline void SwapBuffers(const WorkingSet* set, WorkingSet* nextSet) {
    nextSet->entriesOut = set->entriesIn;
    nextSet->entriesIn = set->entriesOut;
}
}  // namespace

extern "C" int sub_14115e7c0(WorkingSet* set /* src: GUESS (medium) */, int start /* src: GUESS (high) */, int end /* src: GUESS (high) */,
                             SplitResult* split /* src: GUESS (high) */, int* budget /* src: GUESS (low) */, WorkingSet* nextSet /* src: GUESS (medium) */,
                             const Entry* bounds /* src: GUESS (high) */, const __m128* allowedAxes /* src: GUESS (low) */) {
    const int count = end - start;
    if (count == 2) {
        const Entry first = set->entriesIn[start];
        const Entry second = set->entriesIn[start + 1];
        const int axis = LongestAxis(*bounds, count);
        Entry* const out = set->entriesOut + start;
        if (first.min[axis] > second.min[axis]) {
            out[0] = second;
            out[1] = first;
            split->upperMin = first.min[axis];
            split->lowerMax = second.max[axis];
        } else {
            out[0] = first;
            out[1] = second;
            split->upperMin = second.min[axis];
            split->lowerMax = first.max[axis];
        }
        split->axis = axis;
        split->splitIndex = start + 1;
        SwapBuffers(set, nextSet);
        return 0;
    }
    if (count < kSmallSet) return hkKdTreeBuilder_splitSmall(set, start, end, split, nextSet, bounds);

    // The cost weights per axis: the area of the face across the axis, and the area of the sides along one bin (an
    // eighth of the extent times the other two extents).
    const Entry* const in = set->entriesIn;
    float extent[4];
    extent[0] = (float)bounds->max[0] - (float)bounds->min[0];
    extent[1] = (float)bounds->max[1] - (float)bounds->min[1];
    extent[2] = (float)bounds->max[2] - (float)bounds->min[2];
    float edgeWeight[3];
    float faceArea[3];
    for (int axis = 0; axis < 3; ++axis) {
        const float a = extent[(axis + 1) % 3];
        const float b = extent[(axis + 2) % 3];
        faceArea[axis] = b * a;
        edgeWeight[axis] = 0.125f * extent[axis] * (b + a);
    }
    Bins lowerBounds;
    Bins upperBounds;
    sub_14115e790(&lowerBounds);
    sub_14115e790(&upperBounds);
    int shift[3];
    shift[0] = BinShift((uint16_t)(bounds->max[0] - bounds->min[0]));
    shift[1] = BinShift((uint16_t)(bounds->max[1] - bounds->min[1]));
    shift[2] = BinShift((uint16_t)(bounds->max[2] - bounds->min[2]));

    int step = 1;  // a sample of the entries, more sparse the more there are
    if (count > 10) step = 2;
    if (count > 100) step = 3;
    if (count > 1000) step = 4;
    if (count > 10000) step = 5;
    for (int i = start; i < end; i += step) {
        const Entry& entry = in[i];
        for (int axis = 0; axis < 3; ++axis) {
            ++lowerBounds.count[Bin(entry.min[axis], bounds->min[axis], shift[axis])][axis];
            ++upperBounds.count[Bin(entry.max[axis], bounds->min[axis], shift[axis])][axis];
        }
    }
    const int numSamples = (count - 1 + step) / step;

    const bool mayForce = *budget > 1;
    float bestCost = FLT_MAX;
    int bestAxis = 0;
    int bestBin = 0;
    int bestBelow = numSamples;
    int bestAbove = numSamples;
    for (int axis = 0; axis < 3; ++axis) {
        // the surface of each side of the cut: the face across the axis plus the sides, one bin's worth per bin
        const float sidePerBin = edgeWeight[axis];
        float aboveWeight = sidePerBin * (float)kNumBins + faceArea[axis];
        float belowWeight = faceArea[axis];
        int below = 0;
        int above = numSamples;
        for (int bin = 0; bin < kNumBins - 1; ++bin) {
            below += lowerBounds.count[bin][axis];
            above -= upperBounds.count[bin][axis];
            belowWeight += sidePerBin;
            aboveWeight -= sidePerBin;
            const float cost = (float)above * aboveWeight + (float)below * belowWeight;
            const bool usable = (mayForce && (_mm_movemask_ps(*allowedAxes) & (1 << axis))) || (below > 0 && above > 0);
            if (!(cost >= bestCost) && usable) {
                bestCost = cost;
                bestAxis = axis;
                bestBin = bin;
                bestBelow = below;
                bestAbove = above;
            }
        }
    }

    // Partition all entries at the chosen cut.
    const int axis = (short)bestAxis;
    const int cut = (1 << shift[axis]) * (bestBin + 1) + bounds->min[axis];
    uint16_t lowerMax = bounds->min[axis];
    uint16_t upperMin = bounds->max[axis];
    Entry* lower = set->entriesOut + start;
    Entry* upper = set->entriesOut + (end - 1);
    const Entry* const inEnd = in + end;
    int splitIndex;
    if (bestBelow < numSamples) {  // the entries starting at or above the cut go up
        for (const Entry* entry = in + start; entry < inEnd; ++entry) {
            const uint16_t low = entry->min[axis];
            const uint16_t high = entry->max[axis];
            if (low >= cut) {
                *upper-- = *entry;
                if (low < upperMin) upperMin = low;
            } else {
                *lower++ = *entry;
                if (high > lowerMax) lowerMax = high;
            }
        }
        splitIndex = (int)(lower - set->entriesOut);
    } else if (bestAbove < numSamples) {  // the entries ending at or above the cut go up
        for (const Entry* entry = in + start; entry < inEnd; ++entry) {
            const uint16_t high = entry->max[axis];
            const uint16_t low = entry->min[axis];
            if (high >= cut) {
                *upper-- = *entry;
                if (low < upperMin) upperMin = low;
            } else {
                *lower++ = *entry;
                if (high > lowerMax) lowerMax = high;
            }
        }
        splitIndex = (int)(lower - set->entriesOut);
    } else {  // nothing separates: halves
        splitIndex = (count >> 1) + start;
        const Entry* entry = in + start;
        for (int i = start; i < splitIndex; ++i, ++entry, ++lower) {
            *lower = *entry;
            if (entry->max[axis] > lowerMax) lowerMax = entry->max[axis];
        }
        for (int i = splitIndex; i < end; ++i, ++entry, ++lower) {
            *lower = *entry;
            if (entry->min[axis] < upperMin) upperMin = entry->min[axis];
        }
    }
    if (splitIndex == start || splitIndex == end) *budget -= 2;
    split->axis = bestAxis;
    split->upperMin = upperMin;
    split->lowerMax = lowerMax;
    split->splitIndex = splitIndex;
    SwapBuffers(set, nextSet);
    return 0;
}
