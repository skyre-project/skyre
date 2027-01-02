// name: GFxMovieRoot::SetSafeRect  // src: SCALEFORM_SDK (slot 35 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d526d0 -- copies a {u32, float, float, float} record to +0xd8..+0xe4.
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieRoot.h"
#include "types/GRect_float.h"

namespace {
// Struct_140d526d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d526d0_self {
    unsigned char _pad_0[0xDC];
    float safeRectTop;  // DC  src: GUESS (medium)
    unsigned char _pad_E0[0x4];
    float safeRectBottom;  // E4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d526d0_self) == 0xE8, "Struct_140d526d0_self layout");
}

extern "C" void sub_140d526d0(GFxMovieRoot* self, const GRect_float* s) {
    unsigned d0 = *(const unsigned*)s;
    float f1 = s->Top, f2 = s->Right, f3 = s->Bottom;
    ((Struct_140d526d0_self*)self)->safeRectTop = f1;
    *(float*)&self->SafeRect_Right = f2;
    ((Struct_140d526d0_self*)self)->safeRectBottom = f3;
    *(unsigned int*)&self->SafeRect = d0;
}
