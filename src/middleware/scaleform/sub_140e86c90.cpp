// name: GFxVertexInterface::`scalar deleting destructor'_140e86c90  // src: GUESS (confidence: medium) (sets the base vtable 141a405f0 and frees the object)
// sub_140e86c90: vtable-set + conditional sized free (scalar deleting dtor, size 8), returns this
#include "types/GVClass_141a405f0.h"
#include "global_names.h"
extern "C" char DAT_141a405f0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140e86c90(GVClass_141a405f0* a1 /* src: EXE (the objects of vtable 141a405f0 this stores) */, char a2) {
    a1->__vftable = GFxVertexInterface_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return (void**)a1;
}
