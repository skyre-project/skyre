// name: GFxVertexInterface::`scalar deleting destructor'_140e86d20  // src: GUESS (confidence: medium) (sets the base vtable 141a405f0 and frees the object)
#include "types/GVClass_141a405f0.h"
#include "global_names.h"
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141a405f0[];

extern "C" void* sub_140e86d20(GVClass_141a405f0* a1 /* src: EXE (the objects of vtable 141a405f0 this stores) */, char a2) {
    a1->__vftable = GFxVertexInterface_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized((void**)a1, 0x8);
    return a1;
}
