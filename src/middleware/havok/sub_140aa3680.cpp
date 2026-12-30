// name: hkMemoryAllocator::~hkMemoryAllocator  // src: COMMONLIB (vtable slot 0x0: virtual ~hkMemoryAllocator() = default)
#include "types/hkMemoryAllocator.h"
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aa3680(hkMemoryAllocator* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkMemoryAllocator_dtor_aa700((void**)self);
    if ((deleteFlags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    return self;
}
