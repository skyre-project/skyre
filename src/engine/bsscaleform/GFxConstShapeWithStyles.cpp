// GFxConstShapeWithStyles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxConstShapeWithStyles.h
#include <new>
#include "types/GFxConstShapeWithStyles.h"
// sub_140e28d10: virtual (slot at 0x141a3e760): copy the four dwords at this+0x64 .. +0x70 to *out, return out.
// Retail (leaf): mov eax,[rcx+0x64]; mov [rdx],eax; ... mov eax,[rcx+0x70]; mov [rdx+0xc],eax; mov rax,rdx; ret.

// sub_140e28d10  name: GFxConstShapeWithStyles::GetRectBoundsLocal  // src: SCALEFORM_SDK (slot 1 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e28d10: virtual (slot at 0x141a3e760): copy the four dwords at this+0x64 .. +0x70 to *out, return out.
// Retail (leaf): mov eax,[rcx+0x64]; mov [rdx],eax; ... mov eax,[rcx+0x70]; mov [rdx+0xc],eax; mov rax,rdx; ret.
GRect_float* GFxConstShapeWithStyles::GetRectBoundsLocal(GRect_float* out /* src: GUESS (high) */) {
    SKD_FN(140e28d10);
    __assume(out != nullptr);
    return new (out) GRect_float(RectBound);
}
