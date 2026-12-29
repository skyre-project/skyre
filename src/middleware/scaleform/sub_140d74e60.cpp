// name: GAcquireInterface::`scalar deleting destructor'_140d74e60  // src: GUESS (confidence: medium) (sets the base vtable 141a2d350 and frees 8 bytes with bit 0 of the flags)
// sub_140d74e60: scalar deleting dtor; set vptr to DAT_141a2d350, free(this, 8) if (flags & 1), return this
#include "types/GVClass_141a2d350.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2d350[];

extern "C" void* sub_140d74e60(GVClass_141a2d350* a1 /* src: EXE (the objects of vtable 141a2d350 this stores) */, char a2) {
    a1->__vftable = GAcquireInterface_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
