// name: hkbModifierList::modifySyncInfo  // src: LE_MAP (?modifySyncInfo@hkbModifierList@@UAEXABVhkbContext@@AAVhkbGeneratorSyncInfo@@@Z, matched by vtable slot 0x18 of hkbModifierList)
// Lets the modifiers of the list that can do it change the timing. Only the game's BSTweenerModifier does.
#include "types/hkbModifier.h"
#include "types/hkbModifierList.h"
#include "havok_behavior_nodes.h"

extern "C" void* GetGlobal_b00e0();  // 140bb00e0: the hkClass of BSTweenerModifier

extern "C" void sub_140b13830(hkbModifierList* self, const hkbContext* context, hkbGeneratorSyncInfo* syncInfo) {
    const int count = self->modifiers.size;
    for (int i = 0; i < count; ++i) {
        hkbModifier* modifier = self->modifiers.items[i];
        if (!modifier->enable || modifier->getClassType() != GetGlobal_b00e0()) continue;
        hkbNode* clone = hkbBehaviorGraph_getNodeClone_ce3b0(context->character->behaviorGraph, self->modifiers.items[i]);
        reinterpret_cast<havok::ModifierCalls*>(clone)->ModifySyncInfo(context, syncInfo);
    }
}
