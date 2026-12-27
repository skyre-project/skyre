// bhkTTNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTTNode.h
#include "types/bhkTTNode.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141863eb8[];

// sub_1403f7860  name: bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >; 5 of 5 other sourced functions in this slot have the name)
// sub_1403f7860: scalar deleting dtor for bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6>>>; frees 0x28-byte object when bit 0 of flags set.
unsigned long long* bhkTTNode::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403f7860);
    // Reset the vtable pointer to the base class before freeing.
    *(char**)this = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return ((unsigned long long*)this);  // src: GUESS (low)
}
