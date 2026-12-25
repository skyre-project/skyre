// name: GRangeDataArray<UrlZone>::InsertRange  // src: GUESS (confidence: medium) (makes room for new text in the sorted ranges and sets the data of the new range)
// Text has been inserted: the range around the place grows, the ones behind it move, and the new text gets its own data.
#include "gfx_object.h"

namespace {
// Struct_140d94ad0_savedFormat: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d94ad0_savedFormat {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d94ad0_savedFormat) == 0xC, "Struct_140d94ad0_savedFormat layout");
}

namespace {
struct UrlZone {  // GFxTextField's zones of text with a link
    Struct_140d94ad0_savedFormat* savedFormat;  // 00
    unsigned hitCount;                          // 08
    unsigned overCount;                         // 0C
};
struct Range {  // GRangeData<UrlZone>
    long long start;                    // 00
    long long length;                   // 08
    UrlZone data;                       // 10

    __forceinline long long End() const { return start + length; }
    __forceinline bool Contains(long long place) const { return place >= start && place <= End() - 1; }
};
struct RangeArray {  // GRangeDataArray
    Range* items;                       // 00
    long long count;                    // 08
};
static_assert(sizeof(Range) == 0x20, "GRangeData layout");
}  // namespace

extern "C" long long FindNearestRangeIndex(const RangeArray* ranges, long long place);  // 140d91640: FindNearestRangeIndex
extern "C" void GRangeDataArray_GFxEditTextCharacter_CSSHolder_UrlZone_SetRange(RangeArray* ranges, const Range* range);  // 140d9c710: gives a range its data

static __forceinline void MoveRanges(RangeArray* ranges, long long start, long long length) {
    if (ranges->count == 0)
        return;
    long long nearest = FindNearestRangeIndex(ranges, start);
    if (nearest < 0)
        nearest = 0;
    else if ((size_t)nearest >= (size_t)ranges->count)
        nearest = ranges->count - 1;
    Range& range = ranges->items[nearest];
    if (range.Contains(start) || range.End() == start)
        range.length += length;
    for (long long i = nearest + 1; i < ranges->count; ++i)
        ranges->items[i].start += length;
}

extern "C" void sub_140d94ad0(RangeArray* self, long long start, long long length, const UrlZone* data) {
    MoveRanges(self, start, length);
    const Range range = {start, length, *data};
    if (range.data.savedFormat)
        ++range.data.savedFormat->unk08;  // its count of references
    GRangeDataArray_GFxEditTextCharacter_CSSHolder_UrlZone_SetRange(self, &range);
    gfx::ReleaseLocal(range.data.savedFormat);
}
