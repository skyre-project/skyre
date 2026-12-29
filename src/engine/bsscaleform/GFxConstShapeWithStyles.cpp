// GFxConstShapeWithStyles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxConstShapeWithStyles.h
#include "types/GFxConstShapeWithStyles.h"
// sub_140e28d10: virtual (slot at 0x141a3e760): copy the four dwords at this+0x64 .. +0x70 to *out, return out.
// Retail (leaf): mov eax,[rcx+0x64]; mov [rdx],eax; ... mov eax,[rcx+0x70]; mov [rdx+0xc],eax; mov rax,rdx; ret.
namespace {
// Struct_140e28d10_self: a record only this function uses, as far as it is known; src: SHAPE (used as GFxConstShapeWithStyles by the code it comes from or goes to, field names from there)
struct Struct_140e28d10_self {
    unsigned char _pad_0[0x64];
    unsigned int RectBound;                 // 64
    unsigned int RectBound_Top;                 // 68
    unsigned int RectBound_Right;                 // 6C
    unsigned int RectBound_Bottom;                 // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140e28d10_self) == 0x78, "Struct_140e28d10_self layout");
}

// sub_140e28d10  name: GFxConstShapeWithStyles::GetRectBoundsLocal  // src: SCALEFORM_SDK (slot 1 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e28d10: virtual (slot at 0x141a3e760): copy the four dwords at this+0x64 .. +0x70 to *out, return out.
// Retail (leaf): mov eax,[rcx+0x64]; mov [rdx],eax; ... mov eax,[rcx+0x70]; mov [rdx+0xc],eax; mov rax,rdx; ret.
unsigned* GFxConstShapeWithStyles::GetRectBoundsLocal(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(140e28d10);
    Struct_140e28d10_self* self /* src: GUESS (medium) */ = (Struct_140e28d10_self*)this;
    out[0] = self->RectBound;
    out[1] = self->RectBound_Top;
    out[2] = self->RectBound_Right;
    out[3] = self->RectBound_Bottom;
    return out;
}
