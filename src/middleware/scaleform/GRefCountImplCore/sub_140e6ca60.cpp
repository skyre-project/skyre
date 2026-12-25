// name: GImageInfo::GetWidth  // src: SCALEFORM_SDK (slot 1 of GImageInfo's vtable in the GFx 3.3.94 library; the wanted width, else the image's)
// sub_140e6ca60 -- own dword at +0x30 if non-zero, else the dword at +0x14 of the object at +0x28 (0 when absent).
#include "types/Struct_140e6c7b0.h"
#include "types/GImageInfo.h"
extern "C" unsigned sub_140e6ca60(GImageInfo* self) {
    unsigned v = self->TargetWidth;
    if (v) return v;
    Struct_140e6c7b0* p = (Struct_140e6c7b0*)(*(void**)&self->pImage);
    if (!p) return 0;
    return p->unk14;
}
