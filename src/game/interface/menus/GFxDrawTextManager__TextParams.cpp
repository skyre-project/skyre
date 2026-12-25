// GFxDrawTextManager__TextParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxDrawTextManager__TextParams.h
#include "types/GFxDrawTextManager__TextParams.h"
#include <intrin.h>
extern "C" void* GString_ctor_fc9d0(void* str);
extern "C" void BSFixedString_Set(void* str, const char* s);
namespace {
// Struct_141180760_color: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180760_color {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141180760_color) == 0x8, "Struct_141180760_color layout");
}
namespace {
// Struct_141180760_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180760_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x20];          // 04  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141180760_self_2) == 0x30, "Struct_141180760_self_2 layout");
}
namespace {
}

// sub_141180760  name: GFxDrawTextManager::TextParams::TextParams  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914; declared GFxDrawTextManager::TextParams::TextParams(void))
// sub_141180760 -- text-style default constructor: opaque-black RGBA color at +0, zeroed fields,
// size 12.0f at +0x10, the font-name string member at +0x18 (ctor sub_140cfc9d0, assign
// sub_140cfd440 = BSFixedString::Set) set to "Times New Roman", plus a few default flag bytes.
char* GFxDrawTextManager__TextParams::TextParams() {
    SKD_FN(141180760);
    GFxDrawTextManager__TextParams* self = this;
    GString_ctor_fc9d0(&self->unk18);
    unsigned char color[4];  // src: GUESS (medium) RGBA color being built on the stack
    // Volatile writes keep the byte-wise build of the color from being merged.
    *(volatile unsigned short*)((Struct_141180760_color*)color)->unk01 = 0;
    _ReadWriteBarrier();
    *(volatile unsigned char*)color = 0;
    _ReadWriteBarrier();
    color[3] = 0xff;
    _ReadWriteBarrier();
    self->TextColor = *(unsigned*)color;
    *(unsigned long long*)((Struct_141180760_self_2*)self)->unk04 = 0;
    self->FontStyle = 0;
    self->FontSize = 0x41400000u;  // 12.0f size
    BSFixedString_Set(&self->unk18, "Times New Roman");
    *(unsigned long long*)((Struct_141180760_self_2*)self)->unk24 = 0;
    *(unsigned long long*)((Struct_141180760_self_2*)self)->unk2C = 0;
    self->Underline = 0x100;
    self->WordWrap = 1;
    return (char*)self;
}
