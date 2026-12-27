// name: BSTArray<BSSoundHandle,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (?Add@?$BSTArray@VBSSoundHandle@@VBSTArrayHeapAllocator@@@@QEAAIAEBVBSSoundHandle@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 6.2 above the next one)
#include "types/BSMultiBoundAABB.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
namespace {
// the allocator functor passed by address to the append call; its virtual destructor keeps the unwind state of that call
struct AllocFunctor_140522560 {
    AllocFunctor_140522560(void* arr) {
        *(void**)this = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        self = arr;
    }
    virtual ~AllocFunctor_140522560() {}
    void* self;  // 08
};
}
// body: MUDCRAB (leaves/EhBSTArrayPushRef.cpp)
extern "C" unsigned sub_140522560(clib::BSTArray<void>* self /* src: GUESS (medium) */, BSMultiBoundAABB* refObj /* src: GUESS (medium) */) throw(...) {
    unsigned slotIndex;
    {
        AllocFunctor_140522560 allocFn(self);  // src: GUESS (high) allocator functor passed by address
        slotIndex = BSTArrayBase_AddUninitialized(&self->size, &allocFn, self->capacity, 8);  // src: GUESS (high) returned index, 0xFFFFFFFF = failure
    }
    if (slotIndex != 0xFFFFFFFFu) {
        ((void**)*(char**)&self->data)[slotIndex] = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->_refCount);  // object refcount, header offset 0x08
    }
    return slotIndex;  // src: GUESS (low)
}
