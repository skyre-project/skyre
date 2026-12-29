// name: GTexture::ChangeHandler::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage gap, score 0.920))
#include "types/GImageInfoBase.h"
#include "global_names.h"
extern "C" char DAT_141a3fbf0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140e6c4a0(GImageInfoBase* self /* src: EXE (the objects of vtable 141a3fbf0 this stores) */, unsigned char flags /* src: GUESS (medium) */) {
    self->__vftable = GTexture_ChangeHandler_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
