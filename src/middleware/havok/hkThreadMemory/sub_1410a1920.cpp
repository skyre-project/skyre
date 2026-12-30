// name: hkFreeListMemorySystem::ThreadData::~ThreadData  // src: GUESS (confidence: high) (the closest library function by code is that of hkBase.lib; sets the vtable of hkThreadMemory)
// sub_1410a1920: hkThreadMemory ctor-like thunk: set vtable, call base teardown sub_1410e11c0, tail-jump sub_140aaa700.
#include "global_names.h"  // global names
extern "C" char DAT_141a8ad68[];
extern "C" void hkThreadMemory_releaseCachedMemory(void** a);  // 1410e11c0
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700

extern "C" void sub_1410a1920(void** self /* src: GUESS (high) */) {
    try {
        *self = hkThreadMemory_vftable;
        hkThreadMemory_releaseCachedMemory(self);
    } catch (...) {
        throw;
    }
    hkMemoryAllocator_dtor_aa700(self);
}
