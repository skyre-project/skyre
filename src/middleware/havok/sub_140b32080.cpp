// name: hkRelocationInfo::~hkRelocationInfo  // src: HAVOK_SDK (called from a matched function 0.944, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRelocationInfo::~hkRelocationInfo(void))
// sub_140b32080: teardown of a1's object (optional TLS release at +0x40) and four buffer frees via allocator vtable.
#include "types/hkMemoryRouter.h"
#include "types/hkRelocationInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkStorageStringMap_int_hkContainerHeapAllocator_clear(char* a);  // 140abe6d0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

namespace {
template <unsigned S>
__forceinline void releaseBuf(char* a1, int cntOff) {
    int cnt = *(int*)(a1 + cntOff);
    *(int*)(a1 + cntOff - 4) = 0;
    if (cnt >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(a1 + cntOff - 0xc), ((unsigned)cnt & 0x3fffffffu) << S);
    }
    *(char**)(a1 + cntOff - 0xc) = 0;
    *(int*)(a1 + cntOff) = (int)0x80000000;
}
}

extern "C" void sub_140b32080(hkRelocationInfo* self /* src: GUESS (high) */) {
    char* rdi = (char*)self->pool;
    if (rdi) {
        hkStorageStringMap_int_hkContainerHeapAllocator_clear(rdi);
        hkCachedHashMap_dtor_b55b0(rdi);
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = value->heap;
        o->blockFree(rdi, 0x18);
    }
    releaseBuf<4>((char*)self, 0x3c);
    releaseBuf<4>((char*)self, 0x2c);
    releaseBuf<5>((char*)self, 0x1c);
    releaseBuf<3>((char*)self, 0xc);
}
