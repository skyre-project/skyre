// name: hkLifoAllocator::~hkLifoAllocator  // src: COMMONLIB (vtable slot 0x0: virtual ~hkMemoryAllocator() = default)
// sub_140aa3640: calls sub_140aaa700(a1); if (a2 & 5) == 5 calls sub_141177a80(a1, 0x50); returns a1.
#include "types/hkLifoAllocator.h"
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aa3640(hkLifoAllocator* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkMemoryAllocator_dtor_aa700((void**)self);
    if ((deleteFlags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
    return self;
}
