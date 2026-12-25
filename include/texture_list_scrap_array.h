// texture_list_scrap_array.h -- scrap-array / scrap-buffer helpers shared by the TESModel texture-list readers.
#pragma once
#include "tag_scope_static_init.h"

extern "C" char vtbl_1417efb40[];   // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];   // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" void BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned oldCap, unsigned newCap, int elemSize);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned size, unsigned align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0

namespace {
// BSTArrayAllocatorFunctor<BSScrapArrayAllocator>: {vptr, array*}; dtor drops to the base vftable.
struct ScrapFunctor {
    void* vt;
    void* arr;
    __forceinline ScrapFunctor(void* a) : vt(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
// BSScrapArray<T> storage: {block, data, capacity, (pad), BSTArrayBase{size}}.
struct ScrapArr {
    void* blk;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline ScrapArr() { blk = 0; data = 0; cap = 0; BSTArrayBase_ctor(&size); }
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
// scoped scrap-heap byte buffer
struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}
