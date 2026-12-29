// name: AddEffectToArray  // src: GUESS (confidence: medium) (adds an Effect built from setting, magnitude and duration to the array; the potion making command fills its list so)
// Finds an element index via the BST array allocator and forwards the slot to sub_1401482b0.
#include "types/EffectSetting.h"
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct EffectSetting;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Effect_ctor(void* p, EffectSetting* setting, float magnitude, int duration, int area);  // 1401482b0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
struct EhScope {
    AllocFunctor* f;
    ~EhScope() {}
};
}

extern "C" unsigned sub_14036cb20(clib::BSTArray<void>* self, EffectSetting* effectSetting /* src: GUESS (low) */, float magnitude /* src: GUESS (low) */, int duration /* src: GUESS (low) */) {
    AllocFunctor allocator;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
    EhScope ehGuard;  // src: GUESS (medium) unwind guard holding the functor
    ehGuard.f = &allocator;
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x28);  // src: GUESS (medium) element index, 0xFFFFFFFF means not found
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        Effect_ctor(*(char**)self + (size_t)idx * 0x28, effectSetting, magnitude, duration, 0);
    }
    return idx;
}
