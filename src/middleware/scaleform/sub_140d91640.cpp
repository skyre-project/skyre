// name: FindNearestRangeIndex  // src: GUESS (confidence: medium) (binary search in a sorted array of text ranges; gives the range a position is in, or the last one before it)
// Finds the range that a text position is in, or else the last range that ends before it (0 if there is none).
#include <stddef.h>

namespace {

struct Range {
    long long start;                    // 00
    size_t length;                      // 08
    void* unk10[2];                     // 10
};
static_assert(sizeof(Range) == 0x20, "range layout");

struct RangeArray {
    Range* ranges;                      // 00
    size_t count;                       // 08
};

}  // namespace

// 0: the position is in the range; negative: the range ends before it; positive: the range starts after it.
static __forceinline int Compare(const Range& range, long long position) {
    if (position < range.start)
        return (int)(range.start - position);
    if (position <= (long long)(range.start - 1 + range.length))
        return 0;
    return (int)(range.start - 1 + range.length - position);
}

extern "C" size_t sub_140d91640(const RangeArray* array, long long position) {
    if (array->count == 0)
        return 0;
    const Range* ranges = array->ranges;
    size_t first = 0;
    size_t last = array->count - 1;
    size_t nearest = 0;
    while (first < last && last != ~(size_t)0) {
        size_t middle = (last + first) >> 1;
        int order = Compare(ranges[middle], position);
        if (order == 0)
            return middle;
        if (order < 0) {
            nearest = first;
            first = middle + 1;
        } else {
            last = middle - 1;
        }
    }
    if (first == last && Compare(ranges[first], position) == 0)
        return first;
    while (nearest < last && Compare(ranges[nearest + 1], position) < 0)
        ++nearest;
    return nearest;
}
