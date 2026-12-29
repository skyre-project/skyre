// name: GFxResourceReport::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxResourceReport's vtable 141a2dc28 in the GFx 3.3.94 library)
// sub_140d7d530: scalar deleting destructor; sets vtable, frees with size 8 if flag bit0 set, returns this.
#include "types/GVClass_141a2dc28.h"
#include "global_names.h"
extern "C" char DAT_141a2dc28[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140d7d530(GVClass_141a2dc28* a1 /* src: EXE (the objects of vtable 141a2dc28 this stores) */, char a2) {
    a1->__vftable = GFxResourceReport_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return (void**)a1;
}
