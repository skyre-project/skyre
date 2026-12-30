// name: hkLimitedHingeConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_14108f760: lazy-allocates and constructs the 0x110-byte Havok object at this+8 under TLS alloc tag 0x32
#include "types/hkLimitedHingeConstraintCinfo.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108f760_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108f760_a1 {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14108f760_a1) == 0x10, "Struct_14108f760_a1 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpLimitedHingeConstraintData_ctor(void* self);  // 140b64410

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
    char pad[0x110];

    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mem = tls[11];
        void* p = (*(void*(__fastcall**)(void*, unsigned int))(*(uintptr_t*)mem + 8))(mem, sz);
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }

    static void operator delete(void* p) {
        if (p) {
            uint16_t sz = *(uint16_t*)((char*)p + 8);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* mem = tls[11];
            (*(void(__fastcall**)(void*, void*, unsigned int))(*(uintptr_t*)mem + 0x10))(mem, p, sz);
        }
    }

    __forceinline HkObj() {
        hkpLimitedHingeConstraintData_ctor(this);
    }
};

}  // namespace

extern "C" __int64 sub_14108f760(hkLimitedHingeConstraintCinfo* hingeInfo /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    void** slot = &((Struct_14108f760_a1*)hingeInfo)->constraintData;
    if (!*slot) {
        *slot = new HkObj();
    }
    return 0x110;
}
