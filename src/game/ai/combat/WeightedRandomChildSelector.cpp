// WeightedRandomChildSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeightedRandomChildSelector.h
#include "types/WeightedRandomChildSelector.h"
#include "types/CombatBehaviorTreeNode.h"
#include "placeholder_slots.h"
struct Opaque_14086ffb0_otherResult;
extern "C" void* CombatBehaviorTreeValueNode_float_GetClassType();  // 140871420
extern "C" bool ChildSelectorBase_ValidateChildren(void* self /* src: GUESS (low) */, void* other /* src: GUESS (low) */);  // 14086fa60
extern "C" void BGSLoadGameBuffer_LoadDataEndian();  // 140637e70

// sub_14086ffb0  name: WeightedRandomChildSelector::Validate  // src: FO4_PDB (?Validate@WeightedRandomChildSelector@@SA_NPEBVCombatBehaviorTreeNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.1)
// sub_14086ffb0: forwards arg1 and the result of sub_140871420() to sub_14086fa60 (tail call)
// static
bool WeightedRandomChildSelector::Validate(CombatBehaviorTreeNode* self /* src: GUESS (low) */) {
    SKD_FN(14086ffb0);
    Opaque_14086ffb0_otherResult* otherResult = (Opaque_14086ffb0_otherResult*)(CombatBehaviorTreeValueNode_float_GetClassType());  // src: GUESS (low)
    return ChildSelectorBase_ValidateChildren(self, otherResult);
}

// sub_14086ff90  name: WeightedRandomChildSelector::LoadGame  // src: FO4_PDB (WeightedRandomChildSelector::LoadGame; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void WeightedRandomChildSelector::LoadGame(char* b) {
    SKD_FN(14086ff90);
    char* a = (char*)this;
    ((void (*)(char*, char*, unsigned long long, unsigned long long))BGSLoadGameBuffer_LoadDataEndian)(b, a, (unsigned long long)(0x4u), (unsigned long long)(0x4u));
    return;
}
