// name: BGSAddonNode::~BGSAddonNode`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk (-0x30) to sub_14025c0e0
#include "types/BGSAddonNode.h"
#include "skd_derived.h"

extern "C" BGSAddonNode* sub_14025c0d4(TESModelTextureSwap* a1, char a2) {
    return (BGSAddonNode*)SKD_DERIVED(BGSAddonNode, a1)->DeletingDtor(a2);
}
