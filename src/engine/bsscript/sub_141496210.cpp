// name: BSScript::`anonymous namespace'::MemberArrayBuilderFunctor::MemberArrayBuilderFunctor  // src: FO4_PDB (??0MemberArrayBuilderFunctor@?A0x378562dc@BSScript@@QEAA@I@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 4.5)
// Zero-init BSTArray header at a1, init scrap-allocator array at a1+0x18 with capacity a2 (align 8); returns a1.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0

namespace {
struct Functor {
    void** vt;
    char* owner;
};
}

extern "C" char* sub_141496210(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (high) */) {
    try {
        arr->allocator = 0;
        arr->data = 0;
        arr->capacity = 0;
        BSTArrayBase_ctor(&arr->size);  // src: GUESS (low)
        Functor allocFunctor;  // src: GUESS (low) allocator functor passed to the scrap array init
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        BSTArrayBase_InitialReserve(&arr->size, &allocFunctor, capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)arr;  // src: GUESS (low)
}
