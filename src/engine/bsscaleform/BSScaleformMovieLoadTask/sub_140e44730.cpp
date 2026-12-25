// name: IntervalMap::EraseRange  // src: GUESS (confidence: medium) (removes [start, start+len) from 24-byte entries and shifts the rest)
// A text has ranges, each with its own format. A part of the text is taken out: shortens the ranges it touches, removes those within it, and moves the ones
// behind it to the front. If the same format is on both sides of the gap, the two become one.
// locals: src: GUESS (confidence: high) (named from their use)
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/IntervalRangeArray.h"
#include "global_names.h"  // global names
struct IntervalRangeArray;

extern "C" long long IntervalMap_FindRangeIndex(IntervalRangeArray*, long long);  // 140e3e770
extern "C" void RemoveArrayEntry(void*);  // 140e44550
extern "C" unsigned char sub_140e436f0(const void*);
extern "C" void BSTArray_Resize_44ee0(IntervalRangeArray* v, IntervalRangeArray* a, unsigned long long n);  // 140e44ee0
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" long long* DAT_143275ae0;
namespace format_ranges {

const unsigned long long kToTheEnd = ~0ull;

struct Range {
    long long start;
    long long length;
    int* format;  // begins with its reference count; may be null
    __forceinline long long End() const { return start + length; }
};
static_assert(sizeof(Range) == 0x18, "retail layout");

__forceinline Range* RangesOf(IntervalRangeArray* ranges) { return (Range*)ranges->data; }

struct Iterator {
    IntervalRangeArray* ranges;
    long long index;
    __forceinline bool IsValid() const { return index >= 0 && index < (long long)ranges->count; }
    __forceinline void Next() {
        if (index < (long long)ranges->count)
            ++index;
    }
};

__forceinline void Erase(IntervalRangeArray* ranges, long long index) {
    if (ranges->count == 1) {
        BSTArray_Resize_44ee0(ranges, ranges, 0);
        return;
    }
    Range* const range = RangesOf(ranges) + index;
    int* const format = range->format;
    if (format && --*format == 0) {
        GFxTextFormat_dtor(format);
        GMemoryHeap* const heap = (GMemoryHeap*)GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, format);
    }
    crt_memmove(RangesOf(ranges) + index, RangesOf(ranges) + index + 1, (ranges->count - index - 1) * sizeof(Range));
    --ranges->count;
}

// `it` is behind the gap and has not been moved yet.
__forceinline void JoinWithPrevious(Iterator& it, long long gap) {
    if (!it.IsValid() || it.index == 0)
        return;
    const Range& range = RangesOf(it.ranges)[it.index];
    Range& previous = RangesOf(it.ranges)[it.index - 1];
    if (previous.End() != range.start - gap || previous.format != range.format)
        return;
    previous.length += range.length;
    RemoveArrayEntry(&it);
}

}  // namespace format_ranges

extern "C" void sub_140e44730(IntervalRangeArray* ranges, long long start, unsigned long long length_) {
    using namespace format_ranges;
    if (!ranges->count) return;
    Iterator it = {ranges, IntervalMap_FindRangeIndex(ranges, start)};
    if (it.index < 0)
        it.index = 0;
    else if (it.index >= (long long)ranges->count)
        it.index = ranges->count - 1;
    const long long length = length_ == kToTheEnd ? INT64_MAX - start : (long long)length_;
    const long long end = start + length;

    // The range in which the removed text begins, or the one before it
    Iterator following;
    Range& first = RangesOf(ranges)[it.index];
    if (start < first.start) {
        following = it;
    } else if (start == first.start && end <= first.End()) {
        const long long cut = length < first.length ? length : first.length;
        first.start += cut;
        first.length -= cut;
        if (!first.length) RemoveArrayEntry(&it);
        following = it;
    } else if (end == first.End()) {
        first.length -= length;
        it.Next();
        following = it;
        it.Next();  // retail goes one too far; there is nothing to remove from the next one anyway
    } else {
        if (end < first.End())
            first.length -= length;
        else if (start < first.End())
            first.length = start - first.start;
        if (first.length)
            it.Next();
        else
            RemoveArrayEntry(&it);
        following = it;
    }

    while (!sub_140e436f0(&it)) {  // is at the end
        const Range& range = RangesOf(ranges)[it.index];
        if (range.start < start || range.End() > end) break;
        Erase(ranges, it.index);
    }
    if (it.IsValid()) {
        Range& last = RangesOf(ranges)[it.index];
        if (last.start < end && end <= last.End()) {
            const long long cut = end - last.start;
            last.start += cut;
            last.length -= cut;
        }
    }
    JoinWithPrevious(following, length);
    for (; following.IsValid(); following.Next()) RangesOf(ranges)[following.index].start -= length;
}
