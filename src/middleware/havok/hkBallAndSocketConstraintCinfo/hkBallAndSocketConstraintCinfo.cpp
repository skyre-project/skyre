// hkBallAndSocketConstraintCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkBallAndSocketConstraintCinfo.h
#include "types/hkMemoryAllocator.h"
#include "types/hkBallAndSocketConstraintCinfo.h"
#include "types/HavokConstraintCinfoRecord.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_1410b5d30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b5d30_a1 {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5d30_a1) == 0x10, "Struct_1410b5d30_a1 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpBallAndSocketConstraintData_ctor(char* self);
// 140b65b50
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

struct HkObj70 {
    char pad[0x70];

    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = tls[11];
        void* mem = ((hkMemoryAllocator*)alloc)->blockAlloc((unsigned int)sz);
        *(uint16_t*)((char*)mem + 8) = sz;
        return mem;
    }

    static void operator delete(void* p) {
        if (p) {
            uint16_t sz = *(uint16_t*)((char*)p + 8);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = tls[11];
            ((hkMemoryAllocator*)alloc)->blockFree(p, sz);
        }
    }

    __forceinline HkObj70() {
        hkpBallAndSocketConstraintData_ctor((char*)this);
    }
};

}

// sub_1410b5d30  name: hkBallAndSocketConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1410b5d30: lazy-init 0x70-byte hkReferencedObject at *(this+8) under TLS alloc tag 0x32
__int64 hkBallAndSocketConstraintCinfo::CreateData_1410b5d30() {
    SKD_FN(1410b5d30);
    TagScope scope(0x32);
    if (!(((Struct_1410b5d30_a1*)this)->constraintData)) {
        (((Struct_1410b5d30_a1*)this)->constraintData) = new HkObj70();
    }
    return 0x70;
}
