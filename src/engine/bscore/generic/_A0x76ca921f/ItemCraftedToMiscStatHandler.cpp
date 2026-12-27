// ItemCraftedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemCraftedToMiscStatHandler.h
#include "types/ItemCraftedToMiscStatHandler.h"
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "types/ItemCrafted__Event.h"
#include "types/_A0x76ca921f__ItemCraftedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int sub_14024a2a0(void* key, char notify);
extern "C" char DAT_1431a5228[];
extern "C" char DAT_1431a5230[];
extern "C" char DAT_1431a5238[];
extern "C" char DAT_1431a5240[];
extern "C" char DAT_1431a5248[];
extern "C" char DAT_1431a5250[];
extern "C" char DAT_1431a5260[];
extern "C" char DAT_1431a5368[];

// sub_14066e210  name: ItemCraftedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ItemCrafted::Event>::ProcessEvent, slot 1 of vtable 141915aa8 by the exe's RTTI)
// Dispatches per-form-type notification keys (sub_14066e210).
// body: MUDCRAB (unmapped/support/ItemCraftedToMiscStatHandler_66e210.cpp)
BSEventNotifyControl ItemCraftedToMiscStatHandler::ProcessEvent(ItemCrafted__Event* state /* src: GUESS (medium) */) {
    SKD_FN(14066e210);
    TESForm* form = state->item;
    if (form) {
        if (state->unk09) {
            sub_14024a2a0(TESTrackedEvents_strMagicItemsMade, 1);
        } else {
            switch ((unsigned char)form->formType) {
            case 0x1A:
                if (state->unk08) {
                    sub_14024a2a0(TESTrackedEvents_strArmorMade, 1);
                } else {
                    sub_14024a2a0(TESTrackedEvents_strArmorImproved, 0);
                }
                break;
            case 0x29:
                sub_14024a2a0(!state->unk08 ? TESTrackedEvents_strWeaponsImproved : TESTrackedEvents_strWeaponsMade, state->unk08 != 0);
                break;
            case 0x2E:
                sub_14024a2a0(((MagicItem*)form)->IsPoison() ? TESTrackedEvents_strPoisonsMixed : TESTrackedEvents_strPotionsMixed, 1);
                break;
            }
        }
        if (state->unk0A)
            sub_14024a2a0(g_strStalhrimItemsCrafted, 1);
    }
    return BSEventNotifyControl::kContinue;
}
