// MagicItemFindFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemFindFunctor.h
#include "types/MagicItemFindKeywordFunctor.h"
#include "types/Effect.h"
#include "types/MagicItemFindFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140152340  name: MagicItemFindFunctor::operator()  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the name our header has for it from CommonLib)
// sub_140152340: asks vslot +0x10 (the subclass's match test) about the effect; on true copies field +0x10 to +0x8
// (ret 0 = stop), else increments +0x10 (ret 1 = continue).
// papy2 2026-11-22: the effect (rdx) is forwarded UNTOUCHED to the match slot -- retail +0x6 mov rax,[rcx]; +0x9 mov rbx,rcx;
// +0xc call [rax+0x10] with rdx as it came in, and every override reads it (sub_140153210 FindEqualsFunctor: a2 == +0x18;
// sub_140153250 / sub_140153220 / sub_140241170). Ours declared only `self`, so the test saw whatever rdx held.
int MagicItemFindFunctor::operator()(Effect* effect /* src: GUESS (high) */) {
    SKD_FN(140152340);
    MagicItemFindKeywordFunctor* self = (MagicItemFindKeywordFunctor*)this;
    bool matched = self->MatchCondition(effect);  // src: GUESS (medium)
    int32_t count = self->indexCount;  // src: GUESS (medium)
    if (matched) {
        self->index = count;  // same 32-bit store to +0x8 as before
        return 0;
    }
    self->indexCount = count + 1;
    return 1;
}

// sub_140152760  name: MagicItemFindFunctor::~MagicItemFindFunctor  // src: COMMONLIB (vtable slot 0x0: ~MagicItemFindFunctor() override)
MagicItemFindFunctor* MagicItemFindFunctor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140152760);
    *((void**)this) = MagicItemTraversalFunctor_vftable;
    // bit 0 requests freeing the object (0x18 bytes) after the vtable is reset
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
