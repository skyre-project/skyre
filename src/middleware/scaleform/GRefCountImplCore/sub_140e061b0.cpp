// name: GFxFillStyle::SetFillType  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.830; declared void GFxFillStyle::SetFillType(GFxFillType))
// Opaque_140e061b0_obj: an object the code only passes on; src: SHAPE (class not known)
#include "types/GFxFillStyle.h"
struct Opaque_140e061b0_obj;
// sub_140e061b0: if (flags & 0x10) { if (p->ptr) release(p->ptr); } then store new byte into flags.

extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250

extern "C" void sub_140e061b0(GFxFillStyle* p, char v) {
    if ((p->Type & 0x10) != 0) {
        Opaque_140e061b0_obj* obj = (Opaque_140e061b0_obj*)(p->RawColor);
        if (obj)
            RefCountImpl_Release(obj);
        p->Type = v;
    } else {
        p->Type = v;
    }
}
