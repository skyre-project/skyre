// name: IsSameData  // src: GUESS (confidence: medium) (compares two pieces of data whose ends 140e81930 finds)
// Are the two pieces of data equal, which start at these places of their buffers?
#include "gfx_paged_array.h"

namespace {
using ByteArray = gfx::PagedArray<char, 12>;
struct DataOwner {
    char unk00[0x18];                   // 00
    const ByteArray* bytes;             // 18
};
static_assert(offsetof(DataOwner, bytes) == 0x18, "layout");
}  // namespace

extern "C" unsigned GFxFontCompactor_GlyphEnd(const DataOwner* self, unsigned start);  // 140e81930: the end of the piece that starts there

extern "C" bool sub_140e7eb90(const DataOwner* self, unsigned start, const DataOwner* other, unsigned otherStart) {
    const unsigned end = GFxFontCompactor_GlyphEnd(self, start);
    const unsigned otherEnd = GFxFontCompactor_GlyphEnd(other, otherStart);
    if (end - start != otherEnd - otherStart)
        return false;
    for (unsigned i = start, j = otherStart; i < end; ++i, ++j) {
        if ((*self->bytes)[i] != (*other->bytes)[j])
            return false;
    }
    return true;
}
