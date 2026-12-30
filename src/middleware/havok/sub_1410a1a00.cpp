// name: hkThreadMemory::~hkThreadMemory  // src: EXE (RTTI: slot 0 of hkThreadMemory's vtable, the deleting destructor)
#include "global_names.h"  // global names
extern "C" char DAT_141a8ad68[];
extern "C" void hkThreadMemory_releaseCachedMemory(void* a);  // 1410e11c0
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

// hkThreadMemory deleting-dtor shape: set vptr, base/member teardown, conditional sized free
extern "C" void** sub_1410a1a00(void** self /* src: GUESS (medium) */, char freeFlags /* src: GUESS (medium) */) {
    try {
        *self = hkThreadMemory_vftable;
        hkThreadMemory_releaseCachedMemory(self);
        hkMemoryAllocator_dtor_aa700(self);
        if ((freeFlags & 5) == 5)
            ((void (*)(void**, unsigned int))crt_global_delete)(self, 0x1B8);
        return self;
    } catch (...) {
        throw;
    }
}
