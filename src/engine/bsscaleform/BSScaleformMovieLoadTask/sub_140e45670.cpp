// name: GRangeDataArray::SetRange  // src: GUESS (confidence: high) (inserts a format range, removes what it covers, joins equal neighbours; the paragraph SetFormat uses it)
// Gives a stretch of text a format. Ranges that were there are cut, split or removed to make room, and ranges with the same format
// that now touch each other become one.
#include "gfx_text.h"
using gfx::FormatRange;
using gfx::FormatRangeArray;

namespace {
struct Iterator {
    FormatRangeArray* array;
    long long index;

    __forceinline void Next() {
        if (index < array->count)
            ++index;
    }
};
}  // namespace

extern "C" long long IntervalMap_FindRangeIndex(const FormatRangeArray* ranges, long long position);  // 140e3e770: the range at or near a position
extern "C" void GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(FormatRangeArray* ranges, size_t index, const FormatRange* range);  // 140e42610: inserts a range
extern "C" bool sub_140e436f0(const Iterator* iterator);  // is it at the end?
extern "C" void RemoveArrayEntry(Iterator* iterator);  // 140e44550: removes the range
extern "C" void BSTArray_Resize_44ee0(FormatRangeArray* ranges, void* owner, size_t count);  // 140e44ee0: resizes the array
extern "C" void* crt_memmove(void* target, const void* source, size_t size);  // 1415a97f2: memmove

static __forceinline size_t Less(size_t value, size_t amount) { return amount <= value ? value - amount : 0; }

static __forceinline void RemoveAt(FormatRangeArray* ranges, long long index) {
    if (!ranges->IsValid(index))
        return;
    if (ranges->count == 1) {
        BSTArray_Resize_44ee0(ranges, ranges, 0);
        return;
    }
    gfx::Release(ranges->items[index].format);
    FormatRange* place = &ranges->items[index];
    crt_memmove(place, place + 1, (ranges->count - index - 1) * sizeof(FormatRange));
    --ranges->count;
}

static __forceinline void Replace(FormatRange* range, const FormatRange* source) {
    range->start = source->start;
    range->length = source->length;
    if (source->format)
        ++source->format->refCount;
    gfx::Release(range->format);
    range->format = source->format;
}

// Takes up to `amount` characters away at the start of a range.
static __forceinline void CutStart(FormatRange* range, long long amount) {
    long long cut = amount <= range->length ? amount : range->length;
    range->length -= cut;
    range->start += cut;
}

static __forceinline long long FindPlace(const FormatRangeArray* ranges, long long start) {
    long long index = IntervalMap_FindRangeIndex(ranges, start);
    if (index < 0)
        return 0;
    return (size_t)index < (size_t)ranges->count ? index : ranges->count - 1;
}

// The new range lies in the middle of another one, which becomes two.
static __forceinline void Split(FormatRangeArray* ranges, Iterator* next, Iterator* inserted, const FormatRange* range) {
    FormatRange* head = &ranges->items[next->index];
    const long long start = head->start;
    const long long length = head->length;
    FormatRange tail;
    tail.format = head->format;
    if (tail.format)
        ++tail.format->refCount;
    head->length = Less(length, start + length - range->start);
    const long long cut = range->length + head->length <= length ? range->length + head->length : length;
    tail.length = length - cut;
    tail.start = start + cut;
    GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index + 1, range);
    next->Next();
    *inserted = *next;
    GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index + 1, &tail);
    next->Next();
    gfx::Release(tail.format);
}

// Puts the new range into the array; the range before it is cut. `next` is at the range that it is inserted at, and goes on to the
// one behind it.
static __forceinline void Insert(FormatRangeArray* ranges, Iterator* next, Iterator* inserted, const FormatRange* range) {
    FormatRange* current = &ranges->items[next->index];
    const bool startsInside = range->start >= current->start && range->start <= current->Last();
    const bool endsInside = range->start >= current->start && range->Last() <= current->Last();

    if (endsInside && range->start == current->start) {
        CutStart(current, range->length);
        if (current->length)
            GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index, range);
        else
            Replace(current, range);
        *inserted = *next;
        next->Next();
    } else if (endsInside && current->End() > range->End()) {
        Split(ranges, next, inserted, range);
    } else if (endsInside || startsInside) {
        current->length = endsInside ? Less(current->length, range->length) : Less(current->length, current->End() - range->start);
        next->Next();
        *inserted = *next;
        GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index, range);
        next->Next();
    } else if (range->start < current->start) {
        GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index, range);
        *inserted = *next;
        next->Next();
    } else {
        GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, next->index + 1, range);
        next->Next();
        *inserted = *next;
        next->Next();
    }
}

// Removes the ranges that the new one covers, and cuts the one that it covers in part.
static __forceinline void RemoveCovered(FormatRangeArray* ranges, const Iterator& next, const FormatRange* range) {
    while (!sub_140e436f0(&next)) {
        const FormatRange& covered = ranges->items[next.index];
        if (covered.start < range->start || covered.Last() > range->Last())
            break;
        RemoveAt(ranges, next.index);
    }
    if (!ranges->IsValid(next.index))
        return;
    FormatRange* covered = &ranges->items[next.index];
    if (range->End() > covered->start && range->Last() <= covered->Last())
        CutStart(covered, range->End() - covered->start);
}

static __forceinline void JoinWithPrevious(FormatRangeArray* ranges, Iterator* inserted, const FormatRange* range) {
    Iterator previous = {ranges, inserted->index - 1};
    if (!ranges->IsValid(previous.index))
        return;
    FormatRange& left = ranges->items[previous.index];
    if (!left.length) {
        RemoveArrayEntry(&previous);  // `inserted` is now one too far; retail does not mind
    } else if (left.End() == range->start && left.format == ranges->items[inserted->index].format) {
        left.length += range->length;
        RemoveArrayEntry(inserted);
        *inserted = previous;
    }
}

static __forceinline void JoinWithNext(FormatRangeArray* ranges, const Iterator& inserted) {
    Iterator next = inserted;
    next.Next();
    if (!ranges->IsValid(next.index))
        return;
    const FormatRange& right = ranges->items[next.index];
    FormatRange& left = ranges->items[inserted.index];
    if (right.length) {
        if (left.End() != right.start || left.format != right.format)
            return;
        left.length += right.length;
    }
    RemoveArrayEntry(&next);
}

extern "C" void sub_140e45670(FormatRangeArray* ranges, const FormatRange* range) {
    if (!ranges->count) {
        GArrayBase_GArrayData_GRangeData_GAllocatorLH_GRangeData_2_GArrayDefaultPolicy_InsertAt(ranges, 0, range);
        return;
    }
    Iterator next = {ranges, FindPlace(ranges, range->start)};
    Iterator inserted;
    Insert(ranges, &next, &inserted, range);
    RemoveCovered(ranges, next, range);
    JoinWithPrevious(ranges, &inserted, range);
    JoinWithNext(ranges, inserted);
}
