// name: hkKdTreeBuilder::splitSmall  // src: GUESS (confidence: medium) (the kd-tree builder's split of fewer than 8 entries; called by sub_14115e7c0 beside the 2-entry and histogram splits)
// sub_14115f070: Splits the entries [start, end) of the working set along the longest axis of their bounds at the mean
// of their centres: entries lying below it go first, the rest after (counted by whichever side is smaller); when the
// mean does not separate them the run is cut in halves. The entries land in the other buffer, which becomes the input
// of the next pass. Returns 1 (and splits nothing) when every entry straddles the mean.
#include "havok_kdtree_build.h"

using namespace havok::kdtree;

typedef hkKdTreeProjectedEntry Entry;

extern "C" int sub_14115f070(WorkingSet* set /* src: GUESS (medium) */, int start /* src: GUESS (high) */, int end /* src: GUESS (high) */,
                             SplitResult* split /* src: GUESS (high) */, WorkingSet* nextSet /* src: GUESS (medium) */,
                             const Entry* bounds /* src: GUESS (high) */) {
    const int count = end - start;
    const int axis = LongestAxis(*bounds, 2);
    const Entry* in = set->entriesIn + start;

    int sum = 0;
    for (int i = 0; i < count; ++i) sum += (in[i].min[axis] + in[i].max[axis]) >> 1;
    const int mean = sum / count;

    int numBelow = 0;  // entries starting at or below the mean
    int numAbove = 0;  // entries ending at or above it
    bool halves = true;
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            numBelow += in[i].min[axis] <= mean;
            numAbove += in[i].max[axis] >= mean;
        }
        halves = !(numBelow && numAbove);
    }
    if (numBelow == numAbove && numBelow == count) return 1;

    uint16_t upperMin = bounds->max[axis];
    uint16_t lowerMax = bounds->min[axis];
    Entry* lower = set->entriesOut + start;
    int splitIndex;
    if (halves) {
        const int half = count >> 1;
        splitIndex = half + start;
        int i = 0;
        for (; i < half; ++i, ++in, ++lower) {
            *lower = *in;
            if (lowerMax <= in->max[axis]) lowerMax = in->max[axis];
        }
        for (; i < count; ++i, ++in, ++lower) {
            *lower = *in;
            if (upperMin >= in->min[axis]) upperMin = in->min[axis];
        }
    } else if (numBelow < numAbove) {  // the entries starting above the mean go up
        splitIndex = numBelow + start;
        Entry* upper = set->entriesOut + splitIndex;
        for (int i = 0; i < count; ++i, ++in) {
            const uint16_t low = in->min[axis];
            const uint16_t high = in->max[axis];
            if (low > mean) {
                *upper++ = *in;
                if (low < upperMin) upperMin = low;
            } else {
                *lower++ = *in;
                if (high > lowerMax) lowerMax = high;
            }
        }
    } else {  // the entries ending at or above the mean go up
        splitIndex = count - numAbove + start;
        Entry* upper = set->entriesOut + splitIndex;
        for (int i = 0; i < count; ++i, ++in) {
            const uint16_t high = in->max[axis];
            const uint16_t low = in->min[axis];
            if (high >= mean) {
                *upper++ = *in;
                if (upperMin >= low) upperMin = low;
            } else {
                *lower++ = *in;
                if (lowerMax <= high) lowerMax = high;
            }
        }
    }
    split->upperMin = upperMin;
    split->axis = axis;
    split->lowerMax = lowerMax;
    split->splitIndex = splitIndex;
    nextSet->entriesOut = set->entriesIn;
    nextSet->entriesIn = set->entriesOut;
    return 0;
}
