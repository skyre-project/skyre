// name: BSScript::LinkerProcessor::AllocateScrapEntry  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then copies the source pointer into data[idx]; both callers are lin)
// sub_1414e3ea0: scrap-array allocate index via functor, then copy *a2 into slot [idx] if valid.
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct Functor {
    void* vt;
    void* self;
    ~Functor() {}
};
}

extern "C" unsigned sub_1414e3ea0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */) {
    unsigned allocIndex;  // src: GUESS (medium)
    {
        Functor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = self;
        allocIndex = BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);  // src: GUESS (low)
        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    }
    // 0xFFFFFFFF means the allocator failed; nothing to copy.
    if (allocIndex != 0xFFFFFFFFu) {
        u64 index = allocIndex;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&((unsigned long long*)self->data)[index], src);
    }
    return allocIndex;  // src: GUESS (low)
}
