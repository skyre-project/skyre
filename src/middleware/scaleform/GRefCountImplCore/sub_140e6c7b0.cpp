// name: GImageInfo::GetHeight  // src: SCALEFORM_SDK (slot 2 of GImageInfo's vtable in the GFx 3.3.94 library; the wanted height, else the image's)
// sub_140e6c7b0 -- own dword at +0x34 if non-zero, else the dword at +0x18 of the object at +0x28 (0 when absent).
#include "types/Struct_140e6c7b0.h"
#include "types/GImageInfo.h"
extern "C" unsigned sub_140e6c7b0(GImageInfo* self) {
    unsigned v = self->TargetHeight;
    if (v) return v;
    Struct_140e6c7b0* p = (Struct_140e6c7b0*)(*(void**)&self->pImage);
    if (!p) return 0;
    return p->unk18;
}
