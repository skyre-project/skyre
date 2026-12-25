// name: BSTArray<BSPathBuilder::VirtualNodeSegment,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UVirtualNodeSegment@BSPathBuilder@@VBSScrapArrayAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14120a220: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with this+0x18 / this+0x10.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14120a220(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    ScrapFunctor allocator;  // src: GUESS (medium) (scrap allocator functor on stack)
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.owner = self;
    try {
        // Forward the array size slot at +0x18 and capacity at +0x10.
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
