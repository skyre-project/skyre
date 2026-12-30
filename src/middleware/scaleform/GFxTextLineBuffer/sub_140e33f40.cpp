// name: GFxTextLineBuffer::GlyphIterator::UpdateDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615; declared void GFxTextLineBuffer::GlyphIterator::UpdateDesc(void))
// sub_140e33f40 -- record-stream "advance": drop the held ref at +0x88 (sub_140cf3270), then if the current record (*this, < end +8) exists:
// by its flag word (rec->+6) pull optional fields from the cursor (+0x10): bit13 -> ref-counted pointer into +0x80 (old released by
// sub_140d4fb80), bit12 -> a u32 into +0x70/+0x74, bit11 -> ref-counted pointer (+8 count) into +0x88; bit10 mirrors +0x70 into +0x78 and sets
// state +0x90; then sub_140e77690(this+0x18): if it fails derive +0x70/+0x78/+0x90 from the flag byte at +0x68 (bits 4, 0-2, 5) and
// +0x60/+0x64; if it succeeds with bit10 set, +0x78 = +0x70 and state = 1.
#include "types/Struct_140e087c0_1.h"
#include "mem_tag_field_vcall.h"

namespace {
// Struct_140e33f40_rec: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e33f40_rec {
    unsigned char _pad_0[0x4];
    unsigned short glyphBits;               // 04  src: GUESS (low)
    unsigned short glyphFlags;               // 06  src: GUESS (medium)
};
}

namespace {
// Struct_140e33f40_rec2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e33f40_rec2 {
    unsigned char _pad_0[0x6];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_140e33f40_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e33f40_self {
    unsigned char _pad_0[0x74];
    unsigned int originalColor;  // 74  src: GUESS (medium)
};
}

namespace {
// Struct_140e33f40_newRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e33f40_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e33f40_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e33f40_unk00 {
    unsigned char _pad_0[0x6];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GFxFontHandle_Release(void*);  // 140d4fb80
extern "C" char GHighlighterPosIterator_IsFinished(void*);  // 140e77690
namespace {
#pragma pack(push, 1)
struct C4 {
    unsigned char a;
    unsigned short b;
    unsigned char c;
};
#pragma pack(pop)
}
extern "C" void sub_140e33f40(Struct_140e087c0_1* self /* src: GUESS (high) */) {
    if (((void*)self->unk88) != 0) GRefCountNTSImpl_Release(((void*)self->unk88));
    (*(void**)&self->unk88) = 0;
    char* rec = ((char*)self->currentGlyph);  // src: GUESS (medium)
    if (rec != 0 && rec < ((char*)self->unk08)) {
        unsigned short recFlags = ((Struct_140e33f40_rec*)rec)->glyphFlags;  // src: GUESS (medium)
        if (((unsigned char)(recFlags >> 14)) & 1) {
            if (((unsigned char)(recFlags >> 13)) & 1) {
                int* ref = *((int**)self->formatCursor);  // src: GUESS (medium)
                if (ref != 0) *ref = *ref + 1;
                if (((void*)self->fontHandle) != 0) GFxFontHandle_Release(((void*)self->fontHandle));
                (*(void**)&self->fontHandle) = ref;
                self->formatCursor = ((char*)self->formatCursor) + 8;
            }
            char* rec2 = ((char*)self->currentGlyph);  // src: GUESS (medium)
            recFlags = ((Struct_140e33f40_rec2*)rec2)->glyphFlags;
            if (((unsigned char)(recFlags >> 12)) & 1) {
                unsigned val = *((unsigned int*)self->formatCursor);  // src: GUESS (medium)
                *(unsigned int*)&self->textColor = val;
                *(unsigned*)&((Struct_140e33f40_self*)self)->originalColor = val;
                self->formatCursor = (char*)(*(unsigned**)&self->formatCursor) + 8;
                recFlags = ((Struct_140e33f40_rec2*)rec2)->glyphFlags;
            }
            if (((unsigned char)(recFlags >> 11)) & 1) {
                char* newRef = *((char**)self->formatCursor);  // src: GUESS (medium)
                if (newRef != 0) ((Struct_140e33f40_newRef*)newRef)->refCount = ((Struct_140e33f40_newRef*)newRef)->refCount + 1;
                if (((void*)self->unk88) != 0) GRefCountNTSImpl_Release(((void*)self->unk88));
                (*(void**)&self->unk88) = newRef;
                self->formatCursor = ((char*)self->formatCursor) + 8;
            }
        }
        bool bit10Set = (((unsigned char)(((Struct_140e33f40_unk00*)(*(char**)&self->currentGlyph))->glyphFlags >> 10)) & 1) != 0;  // src: GUESS (medium)
        if (bit10Set) self->underlineColor = *(unsigned int*)&self->textColor;
        *(unsigned int*)&self->underlineStyle = bit10Set;
        char ok = GHighlighterPosIterator_IsFinished(&self->unk18);  // src: GUESS (medium)
        rec = ((char*)self->currentGlyph);
        if (ok == 0) {
            unsigned val = *(unsigned*)&((Struct_140e33f40_self*)self)->originalColor;  // src: GUESS (medium)
            *(unsigned int*)&self->textColor = val;
            if ((((Struct_140e33f40_rec*)rec)->glyphBits & 0xf000) != 0 || ((*(unsigned char*)&((Struct_140e33f40_rec*)rec)->glyphFlags >> 3) & 1) != 0) {
                unsigned char flagByte = self->highlightFlags;  // src: GUESS (medium)
                if (flagByte & 0x10) {
                    val = self->unk60;
                    *(unsigned int*)&self->textColor = val;
                    flagByte = self->highlightFlags;
                }
                if (flagByte & 7) {
                    *(unsigned int*)&self->underlineStyle = flagByte & 7;
                    flagByte = self->highlightFlags;
                }
                if ((flagByte & 0x20) == 0) {
                    self->underlineColor = val;
                    return;
                }
                if ((self->highlightFlags & 0x20) == 0) {
                    C4 zero;  // src: GUESS (low)
                    zero.b = 0;
                    zero.a = 0;
                    zero.c = 0;
                    self->underlineColor = *(unsigned*)&zero;
                    return;
                }
                self->underlineColor = self->unk64;
                return;
            }
        } else if ((((Struct_140e33f40_rec*)rec)->glyphFlags >> 10) & 1) {
            self->underlineColor = *(unsigned int*)&self->textColor;
            *(unsigned int*)&self->underlineStyle = 1;
        }
    }
}
