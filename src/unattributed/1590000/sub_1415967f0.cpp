// name: BSTArray<BSTEventSink<BSSysMonFrameCaptured>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSSysMonFrameCaptured> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
// BSTArray insert-by-allocator helper: find/allocate slot via functor, store *val at data[idx].
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1415967f0(clib::BSTArray<void>* self, u64* val /* src: GUESS (medium) 8-byte value copied into the new slot */) {
    struct Functor {
        void* vt;
        char* owner;
    } f;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &f,  // src: GUESS (medium) slot index returned by allocator
                                                     self->capacity, 8);
        if (idx != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)self + 8ULL * idx) = *val;
        return idx;
    } catch (...) {
        throw;
    }
}
