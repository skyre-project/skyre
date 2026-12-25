// name: GRangeDataArray<GFxEditTextCharacter::CSSHolder::UrlZone>::SetRange  // src: SCALEFORM_SDK (GRange.h declares void SetRange(const GTypedRangeData& range) and the names GRangeData, Index, Length, Data, Iterator, IsFinished, Remove; the class name from libgfx GFxTextField.obj, as for its InsertAt sub_140d94a10; matched by what it does: the same steps as sub_140d9c1b0 for ranges with a link zone as data; confidence: high)
// sub_140d9c710: Puts a range of text with its link zone into the sorted list of such ranges, which do not overlap. A range it
// lies in is cut in front or behind, or into two around it; ranges it covers go, and the next one is cut in front. At the end, a
// neighbour that touches it with the same zone is joined with it, and an empty neighbour is taken out. The zones hold a reference
// to a saved text format.
#include <string.h>
#include "gfx_object.h"

namespace {
struct SavedFormat {  // what the zone holds a reference to; src: SHAPE
    void* vtbl;                         // 00
    int RefCount;                       // 08  // src: SCALEFORM_SDK (GRefCountImplCore)
};

struct UrlZone {  // GFxEditTextCharacter::CSSHolder::UrlZone; member names as in sub_140d94ad0
    SavedFormat* savedFormat;           // 00  // src: GUESS (medium)
    unsigned hitCount;                  // 08  // src: GUESS (low)
    unsigned overCount;                 // 0C  // src: GUESS (low)

    __forceinline bool operator==(const UrlZone& other) const {
        return savedFormat == other.savedFormat && hitCount == other.hitCount && overCount == other.overCount;
    }
};

__forceinline void AddRef(SavedFormat* format) {
    if (format) ++format->RefCount;
}

struct Range {  // GRangeData<UrlZone>  // src: SCALEFORM_SDK (member names)
    long long Index;                    // 00
    unsigned long long Length;          // 08
    UrlZone Data;                       // 10

    __forceinline long long Last() const { return Index + (long long)Length - 1; }
    __forceinline long long End() const { return Index + (long long)Length; }

    // Both take positions away, at most as many as there are.
    __forceinline void CutFront(long long count) {
        if (count > (long long)Length) count = (long long)Length;
        Length -= count;
        Index += count;
    }
    __forceinline void CutBack(unsigned long long count) { Length = count <= Length ? Length - count : 0; }

    // > 0: the position comes before the range, < 0: after it, 0: in it
    __forceinline int Side(long long position) const {
        if (position < Index) return int(Index - position);
        if (position > Last()) return int(Last() - position);
        return 0;
    }
};
static_assert(sizeof(Range) == 0x20, "GRangeData layout");

struct RangeArray {  // GArrayLH<GRangeData<UrlZone>>
    Range* items;                       // 00
    unsigned long long size;            // 08
};

struct RangeIterator {  // GRangeDataArray<UrlZone>::Iterator  // src: SCALEFORM_SDK (names)
    RangeArray* pArray;                 // 00
    long long Index;                    // 08

    __forceinline Range& Current() const { return pArray->items[Index]; }
    __forceinline bool IsBeforeEnd() const { return Index < (long long)pArray->size; }
    __forceinline bool IsValid() const { return Index >= 0 && (unsigned long long)Index < pArray->size; }
    __forceinline void Advance() {
        if (IsBeforeEnd()) ++Index;
    }
};
}  // namespace

extern "C" long long FindNearestRangeIndex(const RangeArray* ranges, long long index);  // 140d91640: FindNearestRangeIndex
extern "C" void GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(RangeArray* ranges, unsigned long long at, const Range* range);  // 140d94a10: InsertAt
extern "C" bool sub_140d94c40(const RangeIterator* iterator);  // Iterator::IsFinished
extern "C" void GArrayBase_GArrayData_GRangeData_RemoveAt(RangeIterator* iterator);  // 140d98e30: Iterator::Remove
extern "C" void GArray_Resize(RangeArray* ranges, unsigned long long size);  // 140d992c0: Resize

namespace {
// Range `to` = `from`, the zone's reference included.
__forceinline void Assign(Range& to, const Range& from) {
    to.Index = from.Index;
    to.Length = from.Length;
    AddRef(from.Data.savedFormat);
    gfx::ReleaseLocal(to.Data.savedFormat);
    to.Data = from.Data;
}

__forceinline void InsertAt(RangeArray* ranges, long long at, const Range& range) {
    GArray_Resize(ranges, ranges->size + 1);
    if ((unsigned long long)at < ranges->size - 1)
        memmove(&ranges->items[at + 1], &ranges->items[at], (ranges->size - at) * sizeof(Range) - sizeof(Range));
    Range& place = ranges->items[at];
    place.Index = range.Index;
    place.Length = range.Length;
    AddRef(range.Data.savedFormat);
    place.Data = range.Data;
}

__forceinline void RemoveAt(RangeArray* ranges, long long at) {
    if (at < 0 || (unsigned long long)at >= ranges->size) return;
    if (ranges->size == 1) {
        GArray_Resize(ranges, 0);
        return;
    }
    gfx::ReleaseLocal(ranges->items[at].Data.savedFormat);
    memmove(&ranges->items[at], &ranges->items[at + 1], (ranges->size - at) * sizeof(Range) - sizeof(Range));
    --ranges->size;
}
}  // namespace

extern "C" void sub_140d9c710(RangeArray* ranges /* src: SCALEFORM_SDK (Ranges) */, const Range* range /* src: SCALEFORM_SDK */) {
    const unsigned long long count = ranges->size;
    if (!count) {
        GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, 0, range);
        return;
    }
    const long long first = range->Index;
    const long long found = FindNearestRangeIndex(ranges, first);
    RangeIterator it = {ranges, found < 0 ? 0 : ((unsigned long long)found < count ? found : (long long)count - 1)};
    RangeIterator inserted;  // where the range went

    Range& near = it.Current();
    if (first >= near.Index && range->Last() <= near.Last()) {  // it lies in `near`
        if (near.Index == first) {
            near.CutFront((long long)range->Length);
            if (it.Current().Length == 0)
                Assign(it.Current(), *range);
            else
                GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index, range);
            inserted = it;
            it.Advance();
        } else if (near.End() > range->End()) {  // in the middle: `near` becomes two
            Range tail;
            tail.Index = near.Index;
            tail.Length = near.Length;
            AddRef(near.Data.savedFormat);
            tail.Data = near.Data;
            near.CutBack(near.End() - first);
            tail.CutFront((long long)(it.Current().Length + range->Length));
            GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index + 1, range);
            it.Advance();
            inserted = it;
            InsertAt(ranges, it.Index + 1, tail);
            it.Advance();
            gfx::ReleaseLocal(tail.Data.savedFormat);
        } else {  // at its end
            near.CutBack(range->Length);
            it.Advance();
            inserted = it;
            GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index, range);
            it.Advance();
        }
    } else if (first >= near.Index && first <= near.Last()) {  // starts in `near` and goes on after it
        near.CutBack(near.End() - first);
        it.Advance();
        inserted = it;
        GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index, range);
        it.Advance();
    } else if (near.Side(first) > 0) {
        GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index, range);
        inserted = it;
        it.Advance();
    } else {
        GArrayBase_GArrayData_GRangeData_GAllocatorGH_GArrayDefaultPolicy_InsertAt(ranges, it.Index + 1, range);
        it.Advance();
        inserted = it;
        it.Advance();
    }

    // the ranges it covers go; the next one loses what it covers
    if (!sub_140d94c40(&it)) {
        do {
            const Range& next = it.Current();
            if (next.Index < range->Index || next.Last() > range->Last())
                break;
            RemoveAt(ranges, it.Index);
        } while (!sub_140d94c40(&it));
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
                GArrayBase_GArrayData_GRangeData_RemoveAt(&it);
            } else if (before.End() == range->Index && before.Data == inserted.Current().Data) {
                before.Length += range->Length;
                GArrayBase_GArrayData_GRangeData_RemoveAt(&inserted);
                inserted = it;
            }
        }
    }
    // and with the one after
    RangeIterator after = inserted;
    after.Advance();
    if (after.IsValid()) {
        Range& next = after.Current();
        if (next.Length != 0) {
            Range& joined = inserted.Current();
            if (joined.End() != next.Index || !(joined.Data == next.Data))
                return;
            joined.Length += next.Length;
        }
        GArrayBase_GArrayData_GRangeData_RemoveAt(&after);
    }
}
