// name: UpdateRangesAndTheirEnd  // src: GUESS (confidence: low) (calls 140e8e460 for each range that is not empty and keeps the largest index at +1AC)
// Goes through the ranges of `source`, whose numbers start at `offset`, and notes the largest number that occurs.
#include "gfx_paged_array.h"

namespace {
struct Range {  // 20 bytes
    char unk00[0x10];                   // 00
    unsigned first;                     // 10
    unsigned last;                      // 14
    char unk18[8];                      // 18
};
static_assert(sizeof(Range) == 0x20, "layout");

struct Source {
    char unk00[0x28];                   // 00
    gfx::PagedArray<Range, 6> ranges;   // 28
};
struct Target {
    char unk00[0x1AC];                  // 00
    unsigned largest;                   // 1AC
};
static_assert(offsetof(Source, ranges) == 0x28 && offsetof(Target, largest) == 0x1AC, "layout");
}  // namespace

extern "C" void sub_140e8e460(Target* self, Range* range, unsigned offset);

extern "C" void sub_140e8cd20(Target* self, const Source* source, unsigned offset) {
    for (unsigned i = 0; i < (unsigned)source->ranges.size; ++i) {
        Range& range = source->ranges[i];
        const unsigned first = range.first + offset;
        const unsigned last = range.last + offset;
        if (first == last)
            continue;
        sub_140e8e460(self, &range, offset);
        if (first > self->largest)
            self->largest = first;
        if (last > self->largest)
            self->largest = last;
    }
}
