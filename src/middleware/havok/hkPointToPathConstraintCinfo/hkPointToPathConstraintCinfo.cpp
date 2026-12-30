// hkPointToPathConstraintCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPointToPathConstraintCinfo.h
#include "types/hkPointToPathConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_141103a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141103a20_a1 {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141103a20_a1) == 0x10, "Struct_141103a20_a1 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" char* hkpPointToPathConstraintData_ctor_73660(void* self);
// 140b73660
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

struct HkObj {
    char pad[0xC0];

    static void* operator new(size_t sz) {
        void** router = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = router[11];
        void* p = ((hkMemoryAllocator*)heap)->blockAlloc(sz);
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }

    static void operator delete(void* p, size_t sz) noexcept {
        void** router = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = router[11];
        ((hkMemoryAllocator*)heap)->blockFree(p, sz);
    }

    __forceinline HkObj() {
        hkpPointToPathConstraintData_ctor_73660(this);
    }
};

}

// sub_141103a20  name: hkPointToPathConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141103a20: lazy-allocates the 0xC0-byte Havok object at [rcx+8] under TLS alloc tag 0x32
__int64 hkPointToPathConstraintCinfo::CreateData_141103a20() {
    SKD_FN(141103a20);
    Struct_141103a20_a1* self = (Struct_141103a20_a1*)this;
    TagScope scope(0x32);
    if (!self->constraintData) {
        self->constraintData = new HkObj();
    }
    return 0xC0;
}
