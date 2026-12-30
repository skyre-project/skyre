// Scaleform__Render__Text__Highlighter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__Highlighter.h
#include "types/Scaleform__Render__Text__Highlighter.h"
#include "types/GFxTextHighlightDesc.h"
#include "types/Struct_140e76030.h"
#include "types/Struct_140e77090.h"
#include <stdint.h>
#include "gfx_array.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include "skd_ints.h"
struct GFxTextHighlightDesc;
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateNewHighlighter(void* self, GFxTextHighlightDesc* range);
namespace {
// Struct_140e77090_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77090_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x21];
    unsigned char unk31;  // 31
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140e77090_a1) == 0x38, "Struct_140e77090_a1 layout");
}
struct Struct_140e77a20;
extern "C" void GArrayDataBase_Reserve_77980(gfx::ArrayData* records, void* heapOwner, size_t capacity);
extern "C" void GArrayData_Resize_77ac0(void* records, unsigned long long size);
// 140e77ac0: Resize
namespace {

__forceinline void RemoveAt(gfx::ArrayData* records, size_t index) {
    if (records->size == 1) {
        GArrayData_Resize_77ac0(records, 0);
        return;
    }
    gfx::RemoveItem<GFxTextHighlightDesc>(records, index, [](GFxTextHighlightDesc*) {});
}

__forceinline void SetLength(GFxTextHighlightDesc& record, size_t length) {
    record.GlyphNum = length;
    record.Length = length;
}

// Adds a record for start..end that looks like the given one.
__forceinline void AddPiece(gfx::ArrayData* pieces, const GFxTextHighlightDesc& look, size_t start, size_t end) {
    gfx::ResizeArray(pieces, pieces, pieces->size + 1, GArrayDataBase_Reserve_77980);
    GFxTextHighlightDesc& piece = ((GFxTextHighlightDesc*)pieces->items)[pieces->size - 1];  // src: GUESS (high)
    piece.StartPos = start;
    piece.Length = end - start;
    piece.Offset = look.Offset;
    piece.AdjStartPos = start;
    piece.GlyphNum = end - start;
    piece.Id = look.Id;
    piece.Info_BackgroundColor = look.Info_BackgroundColor;
    piece.Info_TextColor = look.Info_TextColor;
    piece.Info_UnderlineColor = look.Info_UnderlineColor;
    piece.Info_Flags = look.Info_Flags;
}

}
// sub_140e77c00 -- relocate a table of 0x40-byte range records against a new base mapping
namespace {
// Struct_140e77c00_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e77c00_other {
    unsigned char _pad_0[0x28];
    unsigned char compositionText[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long correctionPos;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e77c00_other) == 0x68, "Struct_140e77c00_other layout");
}
namespace {
// Struct_140e77c00_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77c00_rec {
    unsigned long long startIndex;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned long long delta;           // 10  src: GUESS (low)
    unsigned long long glyphIndex;           // 18  src: GUESS (medium)
    unsigned long long glyphCount;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e77c00_rec) == 0x28, "Struct_140e77c00_rec layout");
}
namespace {
}
extern "C" unsigned long long GetWideStringLength_40870(const void*);
// 140e40870
namespace {
static __forceinline bool inRange(unsigned long long lim /* src: GUESS (medium) */, unsigned long long a /* src: GUESS (low) */, unsigned long long b /* src: GUESS (low) */) {
    if (b == 0 || lim < a || b + a <= lim) return false;
    return true;
}
}
namespace {
struct Arr {
    char* data;
    long long count;
};
}

// sub_140e76030  name: Scaleform::Render::Text::Highlighter::Add  // src: FO4_PDB (?Add@Highlighter@Text@Render@Scaleform@@QEAAXAEAUHighlightDesc@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.3)
// sub_140e76030: highlights a range of text. Records that touch or overlap the range grow to hold it; if none had to grow, a
// new record is made.
void Scaleform__Render__Text__Highlighter::Add(GFxTextHighlightDesc* range /* src: GUESS (high) */) {
    SKD_FN(140e76030);
    Struct_140e76030* self = (Struct_140e76030*)this;
    const unsigned long long rangeEnd = range->StartPos + range->Length;  // src: GUESS (high)
    bool extended = false;  // src: GUESS (high)

    const unsigned long long count = self->unk08;  // src: GUESS (high) number of records
    for (unsigned long long i = 0; i < count; ++i) {
        GFxTextHighlightDesc& record = ((GFxTextHighlightDesc*)self->unk00)[i];  // src: GUESS (high)
        const unsigned long long recordEnd = record.StartPos + record.Length;  // src: GUESS (high)
        if (record.StartPos <= range->StartPos && range->StartPos <= recordEnd) {
            if (rangeEnd <= recordEnd)
                continue;
            record.Length += rangeEnd - recordEnd;
        } else if (record.StartPos > range->StartPos && record.StartPos < rangeEnd) {
            record.Length += record.StartPos - range->StartPos;
            record.StartPos = range->StartPos;
            record.AdjStartPos = range->StartPos;
            if (recordEnd <= rangeEnd)
                record.Length += rangeEnd - recordEnd;
        } else {
            continue;
        }
        record.GlyphNum = record.Length;
        extended = true;
        self->unk30 = 0;  // the sorted view of the records is out of date
    }
    if (!extended)
        GFxTextHighlighter_CreateNewHighlighter(self, range);
}

// sub_140e77090  name: Scaleform::Render::Text::Highlighter::HasUnderlineHighlight  // src: FO4_PDB (Scaleform::Render::Text::Highlighter::HasUnderlineHighlight, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.853), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e77090: checks and caches whether any element in the array at [rcx] has low 3 bits of byte +0x38 set
bool Scaleform__Render__Text__Highlighter::HasUnderlineHighlight() {
    SKD_FN(140e77090);
    Struct_140e77090* highlighter = (Struct_140e77090*)this;
    uint8_t state = highlighter->underlineState;
    if (!state) {
        uint64_t count = highlighter->unk08;
        size_t idx = 0;
        highlighter->underlineState = 0xFF;
        state = 0xFF;
        if (count) {
            uint8_t* ptr = (uint8_t*)((uintptr_t)highlighter->unk00 + 0x38);
            while ((*ptr & 7) == 0) {
                ++idx;
                ptr += 0x40;
                if (idx >= count) {
                    state = 0xFF;
                    return state == 1;
                }
            }
            highlighter->underlineState = 1;
            state = 1;
        }
    }
    return state == 1;
}

// sub_140e77720  name: Scaleform::Render::Text::Highlighter::Remove  // src: FO4_PDB (?Remove@Highlighter@Text@Render@Scaleform@@QEAAXAEBUHighlightDesc@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.1)
// sub_140e77720: takes a range of text out of the highlighting. Records inside the range go, records that stick out of it
// are cut, and one that goes past both ends is split in two.
void Scaleform__Render__Text__Highlighter::Remove(const GFxTextHighlightDesc* range /* src: GUESS (high) */) {
    SKD_FN(140e77720);
    Struct_140e76030* self = (Struct_140e76030*)this;
    const size_t rangeEnd = range->StartPos + range->Length;  // src: GUESS (high)
    gfx::ArrayData* const records = (gfx::ArrayData*)self;  // src: GUESS (high) its first member
    gfx::ArrayData splitOff = {};  // src: GUESS (high)

    for (size_t i = 0; i < records->size; ++i) {  // src: GUESS (high)
        GFxTextHighlightDesc& record = ((GFxTextHighlightDesc*)records->items)[i];  // src: GUESS (high)
        const size_t start = record.StartPos;  // src: GUESS (high)
        const size_t end = start + record.Length;  // src: GUESS (high)
        if (range->StartPos > start && range->StartPos < end) {
            const GFxTextHighlightDesc whole = record;  // src: GUESS (high)
            SetLength(record, range->StartPos - start);
            if (rangeEnd < end)
                AddPiece(&splitOff, whole, rangeEnd, end);
        } else if (start >= range->StartPos && start < rangeEnd) {
            if (end <= rangeEnd) {
                RemoveAt(records, i);
                --i;
            } else {
                record.StartPos = rangeEnd;
                record.AdjStartPos = rangeEnd;
                SetLength(record, end - rangeEnd);
            }
        } else {
            continue;
        }
        self->unk30 = 0;  // the sorted view of the records is out of date
    }

    for (size_t i = 0; i < splitOff.size; ++i)  // src: GUESS (high)
        GFxTextHighlighter_CreateNewHighlighter(self, &((GFxTextHighlightDesc*)splitOff.items)[i]);
    gfx::Free(splitOff.items);
}

// sub_140e77c00  name: Scaleform::Render::Text::Highlighter::UpdateGlyphIndices  // src: FO4_PDB (?UpdateGlyphIndices@Highlighter@Text@Render@Scaleform@@QEAAXPEBVCompositionStringBase@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.4)
// sub_140e77c00 -- relocate a table of 0x40-byte range records against a new base mapping
void Scaleform__Render__Text__Highlighter::UpdateGlyphIndices(void* other__p) {
    SKD_FN(140e77c00);
    Scaleform__Render__Text__Highlighter* self /* src: GUESS (medium) */ = this;
    Struct_140e77c00_other* other /* src: GUESS (medium) */ = (Struct_140e77c00_other*)other__p;
    self->correctionLen = 0;
    self->correctionPos = 0;
    if (other != 0) {
        self->correctionPos = other->correctionPos;  // source limit taken from other+0x60
        long long relocated = GetWideStringLength_40870(&other->compositionText);  // src: GUESS (medium)
        self->correctionLen = relocated;
    }
    long long count = self->highlightersSize;  // src: GUESS (medium)
    self->unk30 = 0;
    if (count != 0) {
        long long offset = 0;  // src: GUESS (medium)
        do {
            Struct_140e77c00_rec* rec = (Struct_140e77c00_rec*)(self->highlightersData + offset);  // src: GUESS (medium)
            unsigned long long lo = rec->startIndex;  // src: GUESS (low)
            unsigned long long hi = rec->length;  // src: GUESS (low)
            rec->glyphIndex = lo;
            rec->glyphCount = hi;
            unsigned long long newBase = self->correctionLen;  // src: GUESS (medium)
            if (newBase != 0) {
                unsigned long long limit = self->correctionPos;  // src: GUESS (medium)
                unsigned long long delta;  // src: GUESS (low)
                if (inRange(limit, lo, hi)) {
                    delta = rec->delta;
                    if ((long long)delta < 0) {
                        rec->glyphCount = newBase + hi;
                        goto next;
                    }
                } else {
                    delta = newBase;
                    if (!(limit < lo)) goto next;
                }
                rec->glyphIndex = delta + lo;
            }
        next:
            offset += 0x40;
            count -= 1;
        } while (count != 0);
    }
}

// sub_140e76f30  name: Scaleform::Render::Text::Highlighter::GetHighlighterPtr  // src: GUESS (confidence: high) (binary search of the sorted highlight descriptors by id, returns the exact match or null)
// sub_140e76f30: lower_bound over the sorted array {data,count} of 0x40-byte records keyed by the int at +0x28;
// returns the exact match or null.
BSScaleformMovieLoadRecord* Scaleform__Render__Text__Highlighter::GetHighlighterPtr_76f30(int target /* src: GUESS (medium) */) {
    SKD_FN(140e76f30);
    Arr* arr /* src: GUESS (medium) */ = (Arr*)this;
    s64 cnt = arr->count;  // src: GUESS (medium)
    u64 lo = 0;  // src: GUESS (medium)
    s64 n = cnt;  // src: GUESS (medium)
    while (n > 0) {
        s64 half = n >> 1;  // src: GUESS (high)
        u64 mid = lo + half;  // src: GUESS (high)
        int recKey = *(int*)&((BSScaleformMovieLoadRecord*)arr->data)[mid].unk28;  // src: GUESS (medium)
        if (recKey - target >= 0) {
            n = half;
        } else {
            lo = mid + 1;
            n += -1LL - half;
        }
    }
    if (lo >= (unsigned long long)cnt) return nullptr;
    BSScaleformMovieLoadRecord* rec = &((BSScaleformMovieLoadRecord*)arr->data)[lo];  // src: GUESS (medium)
    if (rec->unk28 != target) return nullptr;
    return rec;  // src: GUESS (low)
}
