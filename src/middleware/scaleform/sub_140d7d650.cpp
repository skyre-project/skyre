// name: GFxMovieDef_ResourceVisitor::`scalar deleting destructor'_140d7d650  // src: GUESS (confidence: low) (sets the base vtable 141a2dc58 and frees 0x10 bytes with bit 0 of the flags)
// sub_140d7d650: scalar deleting dtor (set vtable; if (flags&1) sized delete(this,0x10)); returns this
#include "types/GVClass_141a2dc58.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a2dc58[];

extern "C" void* sub_140d7d650(GVClass_141a2dc58* a1 /* src: EXE (the objects of vtable 141a2dc58 this stores) */, char a2) {
    a1->__vftable = GFxMovieDef_ResourceVisitor_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x10u);
    return a1;
}
