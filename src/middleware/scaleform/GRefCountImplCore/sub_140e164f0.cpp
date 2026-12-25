// name: G_QuickSortSliced<GArray<CharRange>>  // src: SCALEFORM_SDK (GAlgorithm.h declares G_QuickSortSliced; matched by what it does: the two functions that list the characters of a font as ranges, sub_140e16700 and sub_140e168d0, sort the ranges with it; confidence: medium)
// sub_140e164f0: Sorts ranges of character codes by their first code.
#include "gfx_quick_sort.h"

namespace {
struct CharRange {  // src: SHAPE (as sub_140e168d0 fills it)
    unsigned short first;               // 00
    unsigned short last;                // 02
};
static_assert(sizeof(CharRange) == 4, "layout");
}  // namespace

extern "C" void sub_140e164f0(gfx::SortedArray<CharRange>* ranges /* src: GUESS (high) */, long long start /* src: SCALEFORM_SDK */,
                              long long end /* src: SCALEFORM_SDK */) {
    gfx::QuickSortSliced(ranges, start, end, [](const CharRange& a, const CharRange& b) { return a.first < b.first; });
}
