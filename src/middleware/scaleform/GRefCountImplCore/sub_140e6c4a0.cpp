// name: GTexture::ChangeHandler::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage gap, score 0.920))
#include "types/GImageInfoBase.h"
#include "global_names.h"
extern "C" char DAT_141a3fbf0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140e6c4a0(GImageInfoBase* a1 /* src: EXE (the objects of vtable 141a3fbf0 this stores) */, unsigned char a2) {
    a1->__vftable = GTexture_ChangeHandler_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
