// name: GFxMovieRoot::GetBackgroundAlpha  // src: SCALEFORM_SDK (slot 44 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d48120 -- the byte alpha at +0x9a3 as a 0..1 float.
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieRoot.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d48120_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48120_self {
    unsigned char _pad_0[0x9A3];
    unsigned char backgroundAlpha;  // 9A3  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d48120_self) == 0x9A4, "Struct_140d48120_self layout");
}
extern "C" float sub_140d48120(GFxMovieRoot* self) { return (float)(int)((Struct_140d48120_self*)self)->backgroundAlpha / 255.0f; }
