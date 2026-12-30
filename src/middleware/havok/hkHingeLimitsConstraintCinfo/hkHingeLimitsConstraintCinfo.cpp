// hkHingeLimitsConstraintCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkHingeLimitsConstraintCinfo.h
#include "types/hkHingeLimitsConstraintCinfo.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1410b79a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b79a0_a1 {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b79a0_a1) == 0x10, "Struct_1410b79a0_a1 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkpHingeLimitsData_ctor(void*);
// 140b76f00
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HkObjB0 {
    char pad[0xB0];

    static void* operator new(size_t n) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = *((void**)tls + 11);
        void* p = (*(void*(__fastcall**)(void*, unsigned int))(*(uintptr_t*)alloc + 8))(alloc, n);
        *((uint16_t*)p + 4) = n;
        return p;
    }

    static void operator delete(void* p) {
        if (p) {
            void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = *((void**)tls + 11);
            (*(void(__fastcall**)(void*, void*, unsigned int))(*(uintptr_t*)alloc + 16))(alloc, p, *((uint16_t*)p + 4));
        }
    }

    __forceinline HkObjB0() {
        hkpHingeLimitsData_ctor(this);
    }
};

}

// sub_1410b79a0  name: hkHingeLimitsConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410b79a0: allocates and constructs a 0xB0-byte Havok object at [this+8] under TLS tag 0x32
__int64 hkHingeLimitsConstraintCinfo::CreateData_1410b79a0() {
    SKD_FN(1410b79a0);
    Struct_1410b79a0_a1* self = (Struct_1410b79a0_a1*)this;
    TagScope scope(0x32);
    if (!self->constraintData) {
        self->constraintData = new HkObjB0();
    }
    return 0xB0;
}
