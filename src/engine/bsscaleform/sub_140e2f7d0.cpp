// name: BSScaleform::CreateIterator  // src: GUESS (confidence: low) (fills a ~0x98-byte begin/end iterator record from a source header; null data falls back to a separat)
// sub_140e2f7d0: build/fill a 0x98-byte iterator-like record in a2 from a1 (a3 null -> fallback init)
#include "types/GFxTextHighlighter.h"
#include "types/Struct_140e2f7d0.h"
#include "types/Struct_140e087c0.h"
#include "skd_ints.h"

namespace {
// Struct_140e2f7d0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2f7d0_out {
    unsigned char _pad_0[0x5C];
    unsigned int unk5C;  // 5C
    unsigned char _pad_60[0x4];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140e2f7d0_out) == 0x68, "Struct_140e2f7d0_out layout");
}

namespace {
// Struct_140e2f7d0_copied: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2f7d0_copied {
    unsigned long long highlightIterator;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140e2f7d0_copied) == 0x58, "Struct_140e2f7d0_copied layout");
}
extern "C" void* GFxTextHighlighter_GetPosIterator(GFxTextHighlighter* src, void* dst, unsigned int v, unsigned long long n);  // 140e76fe0
extern "C" long long* GFxTextLineBuffer_Line_Begin(void* src, void* dst);  // 140e087c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40

extern "C" Struct_140e2f7d0* sub_140e2f7d0(Struct_140e087c0* self /* src: GUESS (medium) */, Struct_140e2f7d0* out /* src: GUESS (medium) */, GFxTextHighlighter* data /* src: GUESS (medium) */) {
    if (data) {
        unsigned int count = self->textPosition;  // src: GUESS (medium)
        unsigned int flagBit = self->lineFlags >> 31;  // src: GUESS (medium)
        unsigned long long n;  // src: GUESS (low)
        if ((unsigned char)flagBit) {
            n = self->shortGlyphCount;
            count &= 0xFFFFFFu;
            if (count == 0xFFFFFFu)
                count = 0xFFFFFFFFu;
        } else {
            n = self->glyphCount;
        }
        u64 off1 = 0x25;  // src: GUESS (low)
        if (!(unsigned char)flagBit)
            off1 = 0x31;
        unsigned long long endPtr = ((unsigned long long)(((char*)self) + off1 + 8 * n)) & 0xFFFFFFFFFFFFFFF8ull;  // src: GUESS (low)
        unsigned int size;  // src: GUESS (low)
        if ((unsigned char)flagBit)
            size = self->shortGlyphCount;
        else
            size = self->glyphCount;
        char buf[104];  // src: GUESS (medium)
        out->unk30 = 0xFFFFFFFFFFFFFFFFull;
        out->unk40 = 0xFFFFFFFFFFFFFFFFull;
        u64 off2 = 0x1E;  // src: GUESS (low)
        if (!(unsigned char)flagBit)
            off2 = 0x2A;
        out->unk38 = 0;
        char* base = ((char*)self) + off2;  // src: GUESS (low)
        out->unk48 = 0;
        out->unk50 = 0;
        out->unk58 = 0;
        out->unk60 = 0;
        out->unk68 = 0;
        out->unk28 = 0;
        out->unk20 = 0;
        out->unk70 = 0;
        out->unk78 = 0;
        out->unk80 = 0;
        out->unk88 = 0;
        out->unk90 = 0;
        // copy the source snapshot into a local buffer first, then into the record
        Struct_140e2f7d0_copied* copied = (Struct_140e2f7d0_copied*)GFxTextHighlighter_GetPosIterator(data, buf, count, 0xFFFFFFFFFFFFFFFFull);  // src: GUESS (low)
        out->highlightIterator = copied->highlightIterator;
        out->unk20 = copied->unk08;
        out->unk28 = copied->unk10;
        out->unk30 = copied->unk18;
        out->unk38 = copied->unk20;
        out->unk40 = copied->unk28;
        out->unk48 = copied->unk30;
        out->unk50 = copied->unk38;
        *(unsigned int*)&out->unk58 = copied->unk40;
        ((Struct_140e2f7d0_out*)out)->unk5C = copied->unk44;
        *(unsigned int*)&out->unk60 = copied->unk48;
        ((Struct_140e2f7d0_out*)out)->unk64 = copied->unk4C;
        out->unk68 = copied->unk50;
        out->currentGlyph = base;
        out->unk10 = endPtr;
        out->glyphsEnd = base + 8ull * size;
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(out);  // src: GUESS (low)
        return out;  // src: GUESS (low)
    } else {
        // no data source: fall back to the separate init path
        GFxTextLineBuffer_Line_Begin(self, out);  // src: GUESS (low)
        return out;  // src: GUESS (low)
    }
}
