// name: hkMemoryAllocator::~hkMemoryAllocator  // src: COMMONLIB (vtable slot 0x0: virtual ~hkMemoryAllocator() = default)
#include "types/hkMemoryAllocator.h"
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aa3680(hkMemoryAllocator* a1, char a2) {
    hkMemoryAllocator_dtor_aa700((void**)a1);
    if ((a2 & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(a1, 8);
    return a1;
}
