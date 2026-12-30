// name: GFxMovieRoot::SetBackgroundAlpha  // src: SCALEFORM_SDK (slot 43 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d51c60 -- stores a 0..1 alpha as the byte at +0x9a3 (truncated, clamped to 255).
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d51c60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d51c60_self {
    unsigned char _pad_0[0x9A3];
    unsigned char backgroundAlpha;  // 9A3  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d51c60_self) == 0x9A4, "Struct_140d51c60_self layout");
}
extern "C" void sub_140d51c60(GFxMovieRoot* self, float a) {
    unsigned char v = (unsigned char)(int)(a * 255.0f);
    ((Struct_140d51c60_self*)self)->backgroundAlpha = v < 0xff ? v : 0xff;
}
