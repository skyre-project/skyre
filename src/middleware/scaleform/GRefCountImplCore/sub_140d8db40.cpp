// name: GFxEditTextCharacterDef::GFxEditTextCharacterDef  // src: SCALEFORM_SDK (called from a matched function 0.784; declared GFxEditTextCharacterDef::GFxEditTextCharacterDef(void))
// sub_140d8db40: constructor for 0x78-byte object (two vtables, sub-objects at +0x60/+0x68, field init); returns this.
#include "types/GFxEditTextCharacterDef.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140d8db40_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8db40_p_3 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
    int unk40;                          // 40
    unsigned char _pad_44[0x5];
    unsigned char unk49[0x2];           // 49  src: SHAPE (embedded object: address only)
    unsigned char colorAlpha;                // 4B  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140d8db40_p_3) == 0x50, "Struct_140d8db40_p_3 layout");
}

namespace {
// Struct_140d8db40_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8db40_p_2 {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0xD];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x3];           // 49  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x8];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x4];           // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d8db40_p_2) == 0x58, "Struct_140d8db40_p_2 layout");
}

namespace {
// Struct_140d8db40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8db40_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x2];
    unsigned char unk4B;  // 4B
    unsigned char _pad_4C[0x10];
    int unk5C;                          // 5C
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned short unk70;               // 70
    unsigned char _pad_72[0x2];
    int unk74;  // 74
};
static_assert(sizeof(Struct_140d8db40_p) == 0x78, "Struct_140d8db40_p layout");
}

extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a2f288[];
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0

extern "C" void* sub_140d8db40(GFxEditTextCharacterDef* fontDef /* src: GUESS (medium) */) {
    GFxEditTextCharacterDef* p = fontDef;
    (*(void**)p) = GFxResource_vftable;
    (p->RefCount) = 1;
    (p->pLib) = 0;
    (*(int*)&p->Id) = 0x40000;
    (*(void**)p) = GFxEditTextCharacterDef_vftable;
    (*(int*)&p->pFont) = 0;
    (((Struct_140d8db40_p_3*)p)->unk28) = 0;
    (*(unsigned long long*)&p->FontId) = 0;
    (*(unsigned long long*)((Struct_140d8db40_p_3*)p)->unk38) = 0;
    (((Struct_140d8db40_p_3*)p)->unk40) = 0;
    (*(int*)&p->TextHeight) = 0x3F800000;
    *(uint64_t*)(*(unsigned char(*)[8])(&p->MaxLength)) = 0;
    *(uint64_t*)(*(unsigned char(*)[4])(&p->RightMargin)) = 0;
    (*(int*)&p->Leading) = 0;
    GStringLH_ctor_fd1b0(&(p->DefaultText));
    GStringLH_ctor_fd1b0(&(p->VariableName));
    (p->Flags) = 0;
    (p->Alignment) = 0;
    *(unsigned short*)(*(unsigned char(*)[3])((Struct_140d8db40_p_3*)p)->unk49) = 0;
    (*(unsigned char*)&p->Color) = 0;
    (((Struct_140d8db40_p_3*)p)->colorAlpha) = 0xFF;
    *(uint64_t*)(*(unsigned char(*)[8])(&p->TextRect)) = 0;
    *(uint64_t*)(*(unsigned char(*)[13])((Struct_140d8db40_p_3*)p)->unk3C) = 0;
    return fontDef;
}
