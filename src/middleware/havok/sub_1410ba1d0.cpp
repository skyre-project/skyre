// name: hkRagdollLimitsConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Lazily allocates and constructs a 0xD0-byte object at +8 under TLS tag 0x32.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14325a844;
extern "C" void* hkpRagdollLimitsData_ctor_775b0(void* self, bool a2);  // 140b775b0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkObjD0 {
    char pad[0xD0];
    static void* operator new(size_t n) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)(*((void**)tls + 11));
        void* p = ((void* (*)(hkMemoryAllocator*, size_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, n);
        *((uint16_t*)p + 4) = (uint16_t)n;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkObjD0() { hkpRagdollLimitsData_ctor_775b0(this, false); }
};
}

extern "C" __int64 sub_1410ba1d0(void** slots /* src: GUESS (high) */) {
    TagScope scope(0x32);
    if (!slots[1]) {
        slots[1] = new HkObjD0();
    }
    return 0xD0;
}
