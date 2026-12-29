// name: GRangeDataArray<void*>::SetRange  // src: SCALEFORM_SDK (GRange.h declares void SetRange(const GTypedRangeData& range) and the names GRangeData, Index, Length, Data, Iterator, IsFinished, Remove; matched by what it does: puts a range into the sorted list, cutting what it covers, and joins neighbours with the same data; TextField.restrict, sub_140d96610, uses it; confidence: high)
// sub_140d9c1b0: Puts a range (first position, length, data) into a sorted list of ranges that do not overlap. A range it lies
// in is cut in front or behind, or into two around it; ranges it covers go, and the next one is cut in front. At the end, a
// neighbour that touches it with the same data is joined with it, and an empty neighbour is taken out.
#include <string.h>
#include "gfx_array.h"

namespace {
struct Range {  // GRangeData<void*>  // src: SCALEFORM_SDK (member names)
    long long Index;                    // 00
    unsigned long long Length;          // 08
    void* Data;                         // 10

    __forceinline long long Last() const { return Index + (long long)Length - 1; }
    __forceinline long long End() const { return Index + (long long)Length; }

    // Both take positions away, at most as many as there are.
    __forceinline void CutFront(long long count) {
        if (count > (long long)Length) count = Length;
        Length -= count;
        Index += count;
    }
    __forceinline void CutBack(unsigned long long count) { Length = count <= Length ? Length - count : 0; }

    // > 0: the position comes before the range, < 0: after it, 0: in it
    __forceinline int Side(long long position) const {
        if (position < Index) return Index - position;
        if (position > Last()) return Last() - position;
        return 0;
    }
};
static_assert(sizeof(Range) == 0x18, "GRangeData layout");

struct RangeIterator {  // GRangeDataArray<void*>::Iterator  // src: SCALEFORM_SDK (names)
    gfx::ArrayData* pArray;             // 00
    long long Index;                    // 08

    __forceinline Range& Current() const { return ((Range*)pArray->items)[Index]; }
    __forceinline bool IsBeforeEnd() const { return Index < (long long)pArray->size; }
    __forceinline bool IsValid() const { return Index >= 0 && (unsigned long long)Index < pArray->size; }
    __forceinline void Advance() {
        if (IsBeforeEnd()) ++Index;
    }
};
}  // namespace

extern "C" long long GRangeDataArray_FindNearestRangeIndex(const gfx::ArrayData* ranges, long long index);  // 140d914f0: FindNearestRangeIndex
extern "C" void GArrayBase_GArrayData_GRangeData_void_InsertAt(gfx::ArrayData* ranges, unsigned long long at, const Range* range);  // 140d94980: InsertAt
extern "C" bool GRangeDataArray_Iterator_IsFinished(const RangeIterator* iterator);  // 140d94c20: Iterator::IsFinished
extern "C" void GRangeDataArray_void_GArrayLH_Iterator_Remove(RangeIterator* iterator);  // 140d98dc0: Iterator::Remove
extern "C" void GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(gfx::ArrayData* ranges, unsigned long long size);  // 140d99230: Resize

namespace {
__forceinline void InsertAt(gfx::ArrayData* ranges, long long at, const Range& range) {
    GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(ranges, ranges->size + 1);
    Range* place = (Range*)ranges->items + at;
    if ((unsigned long long)at < ranges->size - 1) memmove(place + 1, place, (ranges->size - at) * sizeof(Range) - sizeof(Range));
    *place = range;
}

__forceinline void RemoveAt(gfx::ArrayData* ranges, long long at) {
    if (at < 0 || (unsigned long long)at >= ranges->size) return;
    if (ranges->size == 1) {
        GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(ranges, 0);
        return;
    }
    Range* place = (Range*)ranges->items + at;
    memmove(place, place + 1, (ranges->size - at) * sizeof(Range) - sizeof(Range));
    --ranges->size;
}
}  // namespace

extern "C" void sub_140d9c1b0(gfx::ArrayData* ranges /* src: SCALEFORM_SDK (Ranges) */, const Range* range /* src: SCALEFORM_SDK */) {
    const unsigned long long count = ranges->size;
    if (!count) {
        GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, 0, range);
        return;
    }
    const long long first = range->Index;
    const long long found = GRangeDataArray_FindNearestRangeIndex(ranges, first);
    RangeIterator it = {ranges, found < 0 ? 0 : ((unsigned long long)found < count ? found : (long long)count - 1)};
    RangeIterator inserted;  // where the range went

    Range& near = it.Current();
    if (first >= near.Index && range->Last() <= near.Last()) {  // it lies in `near`
        if (near.Index == first) {
            near.CutFront(range->Length);
            if (it.Current().Length == 0)
                it.Current() = *range;
            else
                GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index, range);
            inserted = it;
        } else if (near.End() > range->End()) {  // in the middle: `near` becomes two
            Range tail = near;
            near.CutBack(near.End() - first);
            tail.CutFront(it.Current().Length + range->Length);
            GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index + 1, range);
            it.Advance();
            inserted = it;
            InsertAt(ranges, it.Index + 1, tail);
        } else {  // at its end
            near.CutBack(range->Length);
            it.Advance();
            inserted = it;
            GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index, range);
        }
    } else if (first >= near.Index && first <= near.Last()) {  // starts in `near` and goes on after it
        near.CutBack(near.End() - first);
        it.Advance();
        inserted = it;
        GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index, range);
    } else if (near.Side(first) > 0) {
        GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index, range);
        inserted = it;
    } else {
        GArrayBase_GArrayData_GRangeData_void_InsertAt(ranges, it.Index + 1, range);
        it.Advance();
        inserted = it;
    }
    it.Advance();

    // the ranges it covers go; the next one loses what it covers
    if (!GRangeDataArray_Iterator_IsFinished(&it)) {
        do {
            const Range& next = it.Current();
            if (next.Index < range->Index || next.Last() > range->Last())
                break;
            RemoveAt(ranges, it.Index);
        } while (!GRangeDataArray_Iterator_IsFinished(&it));
    }
    if (it.IsValid()) {
        Range& next = it.Current();
        if (range->End() > next.Index && range->Last() <= next.Last())
            next.CutFront(range->End() - next.Index);
    }

    // join with the one before
    it = inserted;
    if (it.Index >= 0) {
        --it.Index;
        if (it.Index >= 0 && (unsigned long long)it.Index < ranges->size) {
            Range& before = it.Current();
            if (before.Length == 0) {
                RemoveAt(ranges, it.Index);
            } else if (before.End() == range->Index && before.Data == inserted.Current().Data) {
                before.Length += range->Length;
                GRangeDataArray_void_GArrayLH_Iterator_Remove(&inserted);
                inserted = it;
            }
        }
    }
    // and with the one after
    RangeIterator after = inserted;
    after.Advance();
    if (after.IsValid()) {
        Range& next = after.Current();
        if (next.Length == 0) {
            RemoveAt(ranges, after.Index);
        } else {
            Range& joined = inserted.Current();
            if (joined.End() == next.Index && joined.Data == next.Data) {
                joined.Length += next.Length;
                GRangeDataArray_void_GArrayLH_Iterator_Remove(&after);
            }
        }
    }
}
