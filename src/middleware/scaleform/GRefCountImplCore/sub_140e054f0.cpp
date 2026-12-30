// name: GFxFillStyle::GetImageInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 1 matched callees agree; declared GImageInfoBase * GFxFillStyle::GetImageInfo(GFxDisplayContext const &)const)
// sub_140e054f0: if (a1->flags & 0x50) and lookup(a2->+0xB8, a1+0x10) succeeds, return its +0x18 qword; else 0.
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "types/GFxResource.h"
#include "types/GImageInfoBase.h"
#include <stdint.h>

namespace {
// Struct_140e054f0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e054f0_v {
    unsigned char _pad_0[0x18];
    long long imageInfo;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e054f0_v) == 0x20, "Struct_140e054f0_v layout");
}
extern "C" GFxResource* GFxResourceHandle_GetResource(void* a, void* b);  // 140e033a0
extern "C" GImageInfoBase* sub_140e054f0(GFxFillStyle* self, GFxDisplayContext* displayContext /* src: GUESS (medium) */) {
    if ((((char*)self)[0] & 0x50) != 0) {
        Struct_140e054f0_v* v = (Struct_140e054f0_v*)GFxResourceHandle_GetResource((void*)displayContext->pResourceBinding, &self->pImage);
        if (v) return (GImageInfoBase*)(v->imageInfo);
    }
    return nullptr;
}
