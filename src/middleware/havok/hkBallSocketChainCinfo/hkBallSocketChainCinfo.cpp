// hkBallSocketChainCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkBallSocketChainCinfo.h
#include "mem_context.h"
#include "types/hkBallSocketChainCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14325a844;
extern "C" char* hkpBallSocketChainData_ctor_76830(char* self);
// 140b76830
namespace {

struct HkAllocObj {
    char pad[0x50];

    static void* operator new(size_t n) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mem = tls[11];
        void* p = ((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)mem)->blockAlloc)(mem, n);
        *(uint16_t*)((char*)p + 8) = n;
        return p;
    }

    static void operator delete(void* p) {
        if (p) {
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* mem = tls[11];
            ((hkMemoryAllocator*)mem)->blockFree(p, *(uint16_t*)((char*)p + 8));
        }
    }

    __forceinline HkAllocObj() {
        hkpBallSocketChainData_ctor_76830((char*)this);
    }
};

}

// sub_1410b66c0  name: hkBallSocketChainCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// Lazily allocates and constructs an 0x50-byte object at [self + 8] under TLS tag 0x32, returning 0x50.
__int64 hkBallSocketChainCinfo::CreateData_1410b66c0() {
    SKD_FN(1410b66c0);
    AutoMemContext scope(MC_HAVOK_CONSTRAINT);
    if (!this->constraintData) {
        this->constraintData = (char*)new HkAllocObj();
    }
    return 0x50;
}
