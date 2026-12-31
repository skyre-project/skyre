// MagicTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicTarget.cpp.
#include "types/MagicTargetEffectNode.h"
#include "types/MagicTarget.h"
#include "mem_alloc_free_tag_sized_delete.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_14219e55c;

// sub_1405d3bb0  name: MagicTarget::QueueSpellDispel  // src: FO4_PDB (MagicTarget::QueueSpellDispel, obj order: same position between paired neighbours, sim 0.61)
// sub_1405d3bb0 -- push a new 0x20-byte node {arg1, *pv, arg3, next} onto the list head at self+8 under alloc-tag 0x5f.
// The node is MemoryManager-allocated and default-initialised ({0, DAT_14219e55c, 0, 0}) when non-null, then (unchecked) filled.
void MagicTarget::QueueSpellDispel(void* apSpell /* name src: FO4_PDB */, unsigned* ahCaster /* name src: FO4_PDB */, void* arspEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d3bb0);
    AutoMemContext tag(MC_GAME_EFFECTS);  // src: GUESS (low) alloc tag scope
    MagicTargetEffectNode* node = (MagicTargetEffectNode*)MMAlloc21(0x20);  // src: GUESS (medium) new list node
    if (node != 0) {
        node->spell = 0;
        node->casterHandle = BSUntypedPointerHandle_16_10_hNull;
        node->effect = 0;
        node->next = 0;
    }
    node->spell = apSpell;
    node->casterHandle = *ahCaster;
    node->effect = arspEffect;
    MagicTargetEffectNode* oldHead = this->postUpdateDispelList;  // src: GUESS (high) previous list head
    this->postUpdateDispelList = node;
    node->next = oldHead;
}
