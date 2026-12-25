// name: hkFreeList::_getSortedBlockHeads  // src: HAVOK_SDK (similar code, object vote 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkFreeList::_getSortedBlockHeads(hkFreeList::Block const * *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abbef0: fill up to two resolved pointers from obj+0x18/+0x20 into out array; returns count
#include "types/hkFreeList.h"

namespace {
// Struct_140abbef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abbef0_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140abbef0_a1) == 0x28, "Struct_140abbef0_a1 layout");
}
extern "C" void hkAlgorithm_sortList_Thunk_bc930();  // 140abc930

extern "C" int sub_140abbef0(hkFreeList* self, void** heads) {
    typedef void* (*F)(void*);
    void* sortedActive = ((F)hkAlgorithm_sortList_Thunk_bc930)(self->activeBlocks);
    hkFreeList__Block* freeBlocks = self->freeBlocks;
    *(void**)&self->activeBlocks = sortedActive;
    void* sortedFree = ((F)hkAlgorithm_sortList_Thunk_bc930)(freeBlocks);
    hkFreeList__Block* activeBlocks = self->activeBlocks;
    *(void**)&self->freeBlocks = sortedFree;
    int result = 0;
    if (activeBlocks) {
        heads[0] = activeBlocks;
        result = 1;
    }
    hkFreeList__Block* reloadedFreeBlocks = self->freeBlocks;
    if (reloadedFreeBlocks) {
        heads[result] = reloadedFreeBlocks;
        return result + 1;
    }
    return result;
}
