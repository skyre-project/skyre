// name: GFxCompactedFont::GetCharRanges  // src: GUESS (confidence: medium) (GFxCompactedFont is a class name of SCALEFORM_SDK GFxFontCompactor.h; this is its instance on the paged container; sub_140e16700 is the same on a flat buffer, and sub_140e19640 writes "0x{first}-0x{last}" for each range)
// sub_140e168d0: Writes the character codes of a compacted font as a text of ranges: the codes of its glyphs (in the glyph info
// table) are put together into ranges of codes that follow each other, sorted, and written into `result` (a GString).
#include "gfx_array.h"
#include "gfx_paged_array.h"
#include "gfx_quick_sort.h"

namespace {

struct CharRange {  // src: SHAPE (the same as in sub_140e164f0)
    unsigned short first;               // 00
    unsigned short last;                // 02
};

using ByteArray = gfx::PagedArray<unsigned char, 12>;
struct CompactedFont {  // GFxCompactedFont<GArrayPagedLH_POD<UByte, 12, ...>> as this function uses it; src: SHAPE
    void** vtbl;                        // 00  [14] the number of glyphs
    char unk08[0x50];                   // 08
    const ByteArray* data;              // 58
    unsigned unk60;                     // 60
    unsigned glyphInfoTablePos;         // 64  GlyphInfoTablePos: 8 bytes for each glyph, its code first  // src: SCALEFORM_SDK (member name)
    __forceinline unsigned GetNumGlyphs() { return ((unsigned (*)(CompactedFont*))vtbl[14])(this); }
};
static_assert(offsetof(CompactedFont, data) == 0x58 && offsetof(CompactedFont, glyphInfoTablePos) == 0x64, "layout");

constexpr unsigned kGlyphInfoSize = 8;

}  // namespace

extern "C" void GArrayDataBase_Reserve_1edd0(void** array, void* heapOwner, unsigned long long capacity, unsigned unused);  // 140e1edd0: GArray reserve
extern "C" void G_QuickSortSliced_GArray_CharRange(gfx::SortedArray<CharRange>* ranges, long long start, long long end);  // 140e164f0: G_QuickSortSliced
extern "C" void BuildStringFromRanges(void* result, gfx::ArrayData* ranges);  // 140e19640: writes the ranges as text

extern "C" void* sub_140e168d0(void* result /* src: GUESS (high) (a GString) */, CompactedFont* font /* src: GUESS (high) */) {
    gfx::ArrayData ranges = {};
    const auto append = [&](CharRange range) {
        gfx::AppendItem(&ranges, range, [](gfx::ArrayData* array, void* owner, size_t capacity) { GArrayDataBase_Reserve_1edd0((void**)array, owner, capacity, 0); });
    };
    CharRange range = {};
    bool inRange = false;
    for (unsigned glyph = 0; glyph < font->GetNumGlyphs();) {
        const unsigned pos = font->glyphInfoTablePos + kGlyphInfoSize * glyph;
        const unsigned short code = (unsigned short)((*font->data)[pos] | ((*font->data)[pos + 1] << 8));
        if (!inRange) {
            inRange = true;
            range.first = code;
        } else if (range.last != code - 1) {  // a gap: the range is complete, and this code starts the next one
            append(range);
            inRange = false;
            continue;
        }
        range.last = code;
        ++glyph;
    }
    if (inRange)
        append(range);
    G_QuickSortSliced_GArray_CharRange((gfx::SortedArray<CharRange>*)&ranges, 0, ranges.size);
    BuildStringFromRanges(result, &ranges);
    gfx::Free(ranges.items);
    return result;
}
