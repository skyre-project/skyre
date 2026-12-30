// name: hkPooledAllocator::~hkPooledAllocator  // src: EXE (RTTI: slot 0 of hkPooledAllocator's vtable, the deleting destructor)
// sub_140c76f70: init sub-object at +0x40, base init, conditional release with size 0x60; returns this
#include "types/hkPooledAllocator.h"

extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void EmptyFunction_77b40();  // 140c77b40
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140c76f70(hkPooledAllocator* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    ((void (*)(void*))EmptyFunction_77b40)(&self->largeAllocs.elem);
    hkMemoryAllocator_dtor_aa700((void**)self);
    if ((freeFlags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 0x60);
    return (void**)self;
}
