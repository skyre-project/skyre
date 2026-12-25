// name: G_QuickSortSliced<GArrayPaged<GRectPacker::RectType>, bool (*)(const RectType&, const RectType&)>  // src: SCALEFORM_SDK (GAlgorithm.h declares G_QuickSortSliced; matched by what it does: GRectPacker::Pack, sub_140e848d0, sorts its SrcRects with it and the compare function sub_140e84c70; confidence: high)
// sub_140e84300: Sorts the rectangles of the rect packer (a paged array of 256 per page) from `start` up to `end` by the order
// that `less` gives: the larger ones first, so that they are packed first.
#include "gfx_paged_array.h"
#include "gfx_quick_sort.h"

namespace {
struct RectType {  // GRectPacker::RectType  // src: SCALEFORM_SDK (member names)
    unsigned x, y, Id;
};
static_assert(sizeof(RectType) == 0xC, "layout");
using RectArray = gfx::PagedArray<RectType, 8>;
}  // namespace

extern "C" void sub_140e84300(RectArray* array /* src: GUESS (high) */, size_t start /* src: SCALEFORM_SDK */, size_t end /* src: SCALEFORM_SDK */,
                              bool (*less)(const RectType& a, const RectType& b) /* src: GUESS (high) */) {
    gfx::QuickSortSlicedBy(
        start, end, [=](long long a, long long b) { return less((*array)[a], (*array)[b]); },
        [=](long long a, long long b) {
            RectType& first = (*array)[a];
            RectType& second = (*array)[b];
            const RectType old = first;
            first = second;
            second = old;
        });
}
