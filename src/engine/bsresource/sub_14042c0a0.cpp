// name: BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::HandleEntry,BSTSmallArrayHeapAllocator<48> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UHandleEntry@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@V?$BSTSmallArrayHeapAllocator@$0DA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 10.7, 6.8 above the next one)
// Calls sub_140ce0a20 on a1+0x28 with a stack allocator functor and cap = *a1 & 0x7FFFFFFF.
#include "global_names.h"  // global names
extern "C" char DAT_1417ff7a0[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_14042c0a0(unsigned* storage /* src: GUESS (medium) */) {
    struct F {
        void* vt;
        unsigned* self;
    };  // src: GUESS (low) allocator functor layout
    F f;  // src: GUESS (low) stack allocator passed to ReserveSlot
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        f.self = storage;
        unsigned cap = *storage & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits of first word are the capacity
        return BSTArrayBase_AddUninitialized(storage + 10, &f, cap, 0x10);
    } catch (...) {
        throw;
    }
}
