// GFxSetBackgroundColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxSetBackgroundColor.h
#include "types/GFxSetBackgroundColor.h"
#include "types/Struct_140d4f8d0.h"
#include "types/Struct_140d271d0.h"
namespace {
// Struct_140d4f910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f910_self {
    unsigned char _pad_0[0x20];
    unsigned char log[0x28];  // +20  src: GUESS (low)
    unsigned char localStream[0x3A0];  // +48  src: GUESS (low)
    char* altStream;  // 3E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4f910_self) == 0x3F0, "Struct_140d4f910_self layout");
}
namespace {
// Struct_140d4f910_colorData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f910_colorData {
    unsigned char _pad_0[0x9];
    unsigned char green;  // 09  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4f910_colorData) == 0xA, "Struct_140d4f910_colorData layout");
}
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);
extern "C" void GFxStream_ReadRgb(void* s, void* out);

// sub_140d4f910  name: GFxSetBackgroundColor::Read  // src: SCALEFORM_SDK (same string literals 0.854, 1 matched callees agree; declared void GFxSetBackgroundColor::Read(GFxLoadProcess *))
// sub_140d4f910: pick a sub-object (a2+0x3E8 or a2+0x48) and print background colour bytes from a1 (%d %d %d)
void GFxSetBackgroundColor::Read(char* self /* src: GUESS (medium) */) {
    SKD_FN(140d4f910);
    Struct_140d4f8d0* colorData /* src: GUESS (medium) */ = (Struct_140d4f8d0*)this;
    // Prefer the pointer at +0x3E8; fall back to the inline sub-object at +0x48.
    Struct_140d271d0* target = (Struct_140d271d0*)((Struct_140d4f910_self*)self)->altStream;  // src: GUESS (medium)
    if (!target)
        target = (Struct_140d271d0*)&((Struct_140d4f910_self*)self)->localStream[0];
    GFxStream_ReadRgb(target, &colorData->unk08);
    GFxLogBase_LogParse_2b8b0((char*)&((Struct_140d4f910_self*)self)->log[0], "  SetBackgroundColor: (%d %d %d)\n",
                              (int)*(unsigned char*)&colorData->unk08,
                              (int)((Struct_140d4f910_colorData*)colorData)->green,
                              (int)*(unsigned char*)&colorData->unk0A);
}
