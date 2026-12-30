// name: GFxFillStyle::~GFxFillStyle  // src: SCALEFORM_SDK (called from a matched function 0.842; declared GFxFillStyle::~GFxFillStyle(void))
// Opaque_140e03a50_v4: an object the code only passes on; src: SHAPE (class not known)
#include "types/GFxFillStyle.h"
struct Opaque_140e03a50_v4;
// Opaque_140e03a50_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03a50_v2;
// sub_140e03a50: conditional release of obj->+8 (flag 0x10) and obj->+0x18 (when obj->+0x10 == 0)

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e03a50(GFxFillStyle* self) {
    if (self->Type & 0x10) {
        Opaque_140e03a50_v2* unk08 = (Opaque_140e03a50_v2*)(self->RawColor);
        if (unk08)
            RefCountImpl_Release(unk08);
    }
    if (self->pImage == 0) {
        Opaque_140e03a50_v4* unk18 = (Opaque_140e03a50_v4*)(self->imageResource);
        if (unk18) {
            GFxResource_Release_07fb0((void**)unk18);
            return;
        }
    }
}
