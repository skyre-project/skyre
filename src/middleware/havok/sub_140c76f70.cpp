// name: hkPooledAllocator::~hkPooledAllocator  // src: EXE (RTTI: slot 0 of hkPooledAllocator's vtable, the deleting destructor)
// sub_140c76f70: init sub-object at +0x40, base init, conditional release with size 0x60; returns this
#include "types/hkPooledAllocator.h"

extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void EmptyFunction_77b40();  // 140c77b40
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140c76f70(hkPooledAllocator* a1, char a2) {
    ((void (*)(void*))EmptyFunction_77b40)(&a1->largeAllocs.elem);
    hkMemoryAllocator_dtor_aa700((void**)a1);
    if ((a2 & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(a1, 0x60);
    return (void**)a1;
}
