// name: GFxLoader::`scalar deleting destructor'_140d41580  // src: SCALEFORM_SDK (slot 1 of GFxLoader's vtable 141a2a6e0 in the GFx 3.3.94 library)
// sub_140d41580: scalar deleting destructor for a vtable-bearing 8-byte object (if (flags&1) free(this, 8)); returns this.
#include "types/GVClass_141a2a6e0.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2a6e0[];

extern "C" void* sub_140d41580(GVClass_141a2a6e0* a1 /* src: EXE (the objects of vtable 141a2a6e0 this stores) */, char a2) {
    a1->__vftable = GFxStateBag_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
