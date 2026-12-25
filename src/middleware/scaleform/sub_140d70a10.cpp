// name: GFormatter::`scalar deleting destructor'_140d70a10  // src: GUESS (confidence: medium) (sets the base vtable 141a2cf50 and frees the object with bit 0 of the flags)
// sub_140d70a10: scalar deleting dtor for a 0x28-byte object (set vtable, optionally free).
#include "types/GVClass_141a2cf50.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char vtbl_141a2cf50[];

extern "C" void* sub_140d70a10(GVClass_141a2cf50* p /* src: EXE (the objects of vtable 141a2cf50 this stores) */, char f) {
    p->__vftable = vtbl_141a2cf50;
    if ((f & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x28u);
    return p;
}
