// name: GRangeDataArray<void*>::RemoveRange  // src: GUESS (confidence: medium) (takes a run of positions out of a sorted list of ranges; sub_140d96610 uses it for the part after ^ in TextField.restrict)
// sub_140d8fbb0: takes the positions first .. first + length - 1 out of a list of ranges: ranges that lie inside go, others are cut,
// and one that goes over both ends becomes two. A length of -1 means all that follow.
#include <string.h>
#include "gfx_array.h"

namespace {
struct Range {  // GRangeData<void*>
    long long index;                    // 00
    unsigned long long length;          // 08
    void* data;                         // 10

    __forceinline long long Last() const { return index + (long long)length - 1; }

    // Both take positions away, at most as many as there are.
    __forceinline void CutFront(long long count) {
        if (count > (long long)length) count = length;
        length -= count;
        index += count;
    }
    __forceinline void CutBack(unsigned long long count) { length = count <= length ? length - count : 0; }
};
static_assert(sizeof(Range) == 0x18, "GRangeData layout");

struct RangeIterator {  // GRangeDataArray<void*>::Iterator
    gfx::ArrayData* ranges;             // 00  // src: GUESS (high)
    long long position;                 // 08  // src: GUESS (high)

    __forceinline Range& Current() const { return ((Range*)ranges->items)[position]; }
    __forceinline bool IsBeforeEnd() const { return position < (long long)ranges->size; }
    __forceinline void Advance() {
        if (IsBeforeEnd()) ++position;
    }
};
}  // namespace

extern "C" unsigned long long GRangeDataArray_FindNearestRangeIndex(const void* ranges, long long index);  // 140d914f0: FindNearestRangeIndex
extern "C" unsigned char GRangeDataArray_Iterator_IsFinished(void* iterator);  // 140d94c20: IsFinished
extern "C" void* GRangeDataArray_void_GArrayLH_Iterator_Remove(void* iterator);  // 140d98dc0: Remove
extern "C" void GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(void* ranges, unsigned long long size);  // 140d99230: Resize

namespace {
__forceinline void InsertAt(gfx::ArrayData* ranges, long long position, const Range& range) {
    GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(ranges, ranges->size + 1);
    Range* place = (Range*)ranges->items + position;  // src: GUESS (high)
    if ((unsigned long long)position < ranges->size - 1) memmove(place + 1, place, (ranges->size - 1 - position) * sizeof(Range));
    *place = range;
}

__forceinline void RemoveAt(gfx::ArrayData* ranges, long long position) {
    if (position < 0 || (unsigned long long)position >= ranges->size) return;
    if (ranges->size == 1) {
        GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(ranges, 0);
        return;
    }
    Range* place = (Range*)ranges->items + position;  // src: GUESS (high)
    memmove(place, place + 1, (ranges->size - position - 1) * sizeof(Range));
    --ranges->size;
}

// Treats the range in which the removal begins, and moves on to the next one.
__forceinline void CutFirstRange(RangeIterator& iterator, long long first, unsigned long long length) {
    gfx::ArrayData* ranges = iterator.ranges;  // src: GUESS (high)
    Range& range = iterator.Current();  // src: GUESS (high)
    const long long last = first + (long long)length - 1;  // src: GUESS (high)
    if (first < range.index || first > range.Last()) {
        iterator.Advance();
    } else if (last <= range.Last() && range.index == first) {
        range.CutFront(length);
        if (range.length == 0)
            GRangeDataArray_void_GArrayLH_Iterator_Remove(&iterator);
        else
            iterator.Advance();
    } else if (last < range.Last()) {
        // the middle is taken out: what is behind it becomes a range of its own
        Range behind = range;  // src: GUESS (high)
        range.CutBack(range.length - first + range.index);
        behind.CutFront(length + range.length);
        iterator.Advance();
        InsertAt(ranges, iterator.position, behind);
        iterator.Advance();
    } else {
        range.CutBack(last == range.Last() ? length : range.length - first + range.index);
        // retail: two steps, if there is a range behind this one
        const long long next = iterator.position + 2;  // src: GUESS (high)
        iterator.Advance();
        if (iterator.IsBeforeEnd()) iterator.position = next;
    }
}
}  // namespace

// sub_140d94c20  name: GRangeDataArray::Iterator::IsFinished  // src: GUESS (confidence: high) (true when the position is negative or not below the array's size; ends the callers' loops)
extern "C" void sub_140d8fbb0(gfx::ArrayData* self /* src: GUESS (high) */, long long first /* src: GUESS (high) */, unsigned long long length /* src: GUESS (high) */) {
    const long long count = (long long)self->size;  // src: GUESS (high)
    if (count == 0) return;

    long long nearest = GRangeDataArray_FindNearestRangeIndex(self, first);  // src: GUESS (high)
    if (nearest < 0)
        nearest = 0;
    else if (nearest >= count)
        nearest = count - 1;
    RangeIterator iterator = {self, nearest};  // src: GUESS (high)

    if (length == ~0ull) length = 0x7FFFFFFFFFFFFFFF - first;
    CutFirstRange(iterator, first, length);

    const long long end = first + (long long)length;  // src: GUESS (high)
    while (!GRangeDataArray_Iterator_IsFinished(&iterator)) {
        const Range& range = iterator.Current();  // src: GUESS (high)
        if (range.index < first || range.Last() > end - 1) break;
        RemoveAt(self, iterator.position);
    }

    if (iterator.position >= 0 && (unsigned long long)iterator.position < self->size) {
        Range& range = iterator.Current();  // src: GUESS (high)
        if (end > range.index && end - 1 <= range.Last()) range.CutFront(end - range.index);
    }
}
