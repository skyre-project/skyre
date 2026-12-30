// GFxTextLineBuffer__Line: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextLineBuffer__Line.h
#include "types/GFxTextLineBuffer__Line.h"
#include "types/Struct_140e2f7d0.h"
#include "skd_ints.h"
#include "types/Struct_140e087c0.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
namespace {
// Struct_140e087c0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e087c0_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    char unk68;                         // 68
    unsigned char _pad_69[0x7];
    long long unk70;                    // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
};
static_assert(sizeof(Struct_140e087c0_dst) == 0x98, "Struct_140e087c0_dst layout");
}
extern "C" unsigned long long GFxTextLineBuffer_Line_GetFormatData(void*);  // 140e331c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void*);  // 140e33f40
namespace {
// Struct_140e331c0_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e331c0_header {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char _pad_8[0x14];
    unsigned char unk1C;  // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140e331c0_header) == 0x20, "Struct_140e331c0_header layout");
}

// sub_140e087c0  name: GFxTextLineBuffer::Line::Begin  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GFxTextLineBuffer::Line::Begin: sets an iterator to the first glyph and the format data of a line; callers go over the line's glyphs with it)
// sub_140e087c0 -- build a view/iterator record `dst` over a small-array container `src` (inline flag = bit31 of +0): begin = src + (0x1e if
// inline else 0x2a), end = begin + count*8 (count from byte +0x1c when inline, else dword +4), id from sub_140e331c0(src); all other fields
// cleared / -1 sentinels (+0x30, +0x40); finishes with sub_140e33f40(dst). Returns dst.
long long* GFxTextLineBuffer__Line::Begin(Struct_140e2f7d0* dst /* src: GUESS (medium) (view record to fill) */) {
    SKD_FN(140e087c0);
    Struct_140e087c0* self /* src: GUESS (medium) (small-array container) */ = (Struct_140e087c0*)this;
    bool inl = (self->lineFlags >> 31) != 0;  // src: GUESS (medium) (bit31 of +0 is the inline flag)
    unsigned n = inl ? (unsigned)self->shortGlyphCount : (unsigned)self->glyphCount;  // src: GUESS (medium) (element count)
    s64 off = inl ? 0x1e : 0x2a;  // src: GUESS (medium) (begin offset into src)
    long long id = GFxTextLineBuffer_Line_GetFormatData(self);  // src: GUESS (low) (id returned by callee)
    dst->unk30 = -1;
    dst->unk40 = -1;
    dst->unk38 = 0;
    dst->unk48 = 0;
    dst->unk50 = 0;
    dst->unk58 = 0;
    dst->unk60 = 0;
    dst->unk68 = 0;
    dst->unk28 = 0;
    dst->unk20 = 0;
    dst->unk70 = 0;
    dst->unk78 = 0;
    dst->unk80 = 0;
    dst->unk88 = 0;
    dst->unk90 = 0;
    *(long long*)&dst->currentGlyph = off + (long long)self;
    dst->unk10 = id;
    *(long long*)&dst->glyphsEnd = (long long)&((long long*)(off + (long long)self))[(unsigned long long)n];
    GFxTextLineBuffer_GlyphIterator_UpdateDesc(dst);
    return (long long*)dst;
}

// sub_140e331c0  name: GFxTextLineBuffer::Line::GetFormatData  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextLineBuffer::Line::GetFormatData: gives the place behind the glyphs of a line, on 8 bytes; callers read the pointers to the format data there)
// sub_140e331c0: returns 8-byte aligned pointer past variable-sized header
uint64_t GFxTextLineBuffer__Line::GetFormatData() {
    SKD_FN(140e331c0);
    Struct_140e087c0* header /* src: GUESS (low) */ = (Struct_140e087c0*)this;
    uint8_t isShort = (uint8_t)((const uint32_t)header->lineFlags >> 31);  // src: GUESS (medium) (top bit of first dword selects short header)
    uint32_t count = isShort ? (const uint8_t)header->shortGlyphCount : (const uint32_t)header->glyphCount;  // src: GUESS (medium) (entry count, width depends on header kind)
    u64 offset = isShort ? 0x25 : 0x31;  // src: GUESS (medium) (fixed header size for each kind)
    return ((uintptr_t)header + offset + 8ULL * count) & ~7ULL;
}
