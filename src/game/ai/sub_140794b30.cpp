// name: BSTArray<BSTTuple<IMovementAvoidanceManager::AvoidanceData,float>,BSScrapArrayAllocator>::AddUninitialized  // src: LE_MAP (?AddUninitialized@?$BSTArray@U?$BSTTuple@UAvoidanceData@IMovementAvoidanceManager@@M@@VBSScrapArrayAllocator@@@@AAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140794b30: build a BSScrapArrayAllocator functor {vt, this} on the stack and forward to sub_140ce0a20(this+0x18, &f, this->cap, 0x30).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140794b30(clib::BSScrapArray<void>* self) {
    ScrapFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.self = (char*)self;
    // The try/rethrow wrapper is kept as-is; it is part of the emitted EH frame.
    try {
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &f,
                                             self->capacity,
                                             0x30);
    } catch (...) {
        throw;
    }
}
