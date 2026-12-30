// name: GFxTextFormattingState::operator=  // src: GUESS (confidence: medium) (copies a 0x110-byte formatting record with its counted members; the paragraph formatter saves its state with it for word wrap)
// sub_140e47c00 - copy-assignment of a 0x110-byte render/material record: plain
// scalar fields are copied, the ref-counted members at +8 (addref new, release
// old via sub_140d4fb80) and +0x28 (non-atomic count at +8, release via
// sub_140cf3270) are swapped over, and two embedded sub-objects at +0x70 /
// +0xB0 are assigned through sub_140e47b20.
#include "types/Struct_140e48020.h"
#include "types/Struct_140d4fb80.h"
#include "types/Struct_140e47c00.h"

namespace {
// Struct_140e47c00_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e47c00_a1 {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
};
}

namespace {
// Struct_140e47c00_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e47c00_src {
    unsigned long long unk00;           // 00
    void* fontHandle;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned char _pad_70[0x18];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned char _pad_B0[0x18];
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0x4];
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
    unsigned int unkF8;                 // F8
    unsigned int unkFC;                 // FC
    unsigned int unk100;                // 100
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char _pad_106[0x2];
    unsigned long long unk108;  // 108
};
static_assert(sizeof(Struct_140e47c00_src) == 0x110, "Struct_140e47c00_src layout");
}
extern "C" {
void GFxFontHandle_Release(void*);
void GRefCountNTSImpl_Release(void*);
void GFxTextParagraph_CharacterInfo_assign(void*, void*);
}

extern "C" Struct_140e47c00* sub_140e47c00(Struct_140e47c00* self, Struct_140e47c00_src* src) {
    self->unk00 = src->unk00;

    unsigned* rc = (unsigned int*)src->fontHandle;
    if (rc)
        ++*rc;
    Struct_140d4fb80* oldA = (Struct_140d4fb80*)(self->unk08);
    if (oldA)
        GFxFontHandle_Release(oldA);
    self->unk08 = src->fontHandle;

    self->unk10 = src->unk10;
    self->unk14 = src->unk14;
    self->unk18 = src->unk18;
    self->unk1C = src->unk1C;
    self->unk20 = src->unk20;

    Struct_140e48020* rb = (Struct_140e48020*)src->unk28;
    if (rb)
        ++rb->unk08;
    Struct_140e48020* oldB = self->unk28;
    if (oldB)
        GRefCountNTSImpl_Release(oldB);
    *(unsigned long long*)&self->unk28 = (unsigned long long)src->unk28;

    self->unk30 = src->unk30;
    self->unk38 = src->unk38;
    self->unk40 = src->unk40;
    *(unsigned long long*)&self->unk48 = src->unk48;
    *(unsigned long long*)&self->unk50 = src->unk50;
    self->unk58 = src->unk58;
    self->unk5C = src->unk5C;
    self->unk60 = src->unk60;
    self->unk64 = src->unk64;
    self->unk68 = src->unk68;
    self->unk6C = src->unk6C;
    GFxTextParagraph_CharacterInfo_assign(&self->unk70[0], &src->_pad_70[0]);  // src: GUESS (confidence: medium) (read off the code: member none (member address `&src->_pad_70` and `&src->_pad_B0`, both in the typ)

    self->unk88 = src->unk88;
    ((Struct_140e47c00_a1*)self)->unk90 = src->unk90;
    ((Struct_140e47c00_a1*)self)->unk98 = src->unk98;
    self->unkA0 = src->unkA0;
    self->unkA8 = src->unkA8;
    GFxTextParagraph_CharacterInfo_assign(&self->unkB0, &src->_pad_B0[0]);

    self->unkC8 = src->unkC8;
    self->unkCC = src->unkCC;
    self->unkD0 = src->unkD0;
    self->unkD8 = src->unkD8;
    self->unkE0 = src->unkE0;
    self->unkE8 = src->unkE8;
    self->unkEC = src->unkEC;
    self->unkF0 = src->unkF0;
    self->unkF8 = src->unkF8;
    self->unkFC = src->unkFC;
    self->unk100 = src->unk100;
    self->unk104 = src->unk104;
    self->unk105 = src->unk105;
    self->unk108 = src->unk108;
    return self;
}
