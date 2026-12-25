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
BSEventNotifyControl ItemCraftedToMiscStatHandler::ProcessEvent(ItemCrafted__Event* state /* src: GUESS (medium) */) {
    SKD_FN(14066e210);
    _A0x76ca921f__ItemCraftedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ItemCraftedToMiscStatHandler*)this;
    TESForm* form = (TESForm*)*(char**)state;  // src: GUESS (medium) form object behind state
    if (!form)
        return BSEventNotifyControl::kContinue;
    char notifyFlag;  // src: GUESS (medium)
    char* key;  // src: GUESS (medium) notify key table entry
    if (((char*)state)[9]) {
        notifyFlag = 1;
        key = TESTrackedEvents_strMagicItemsMade;
    } else {
        unsigned char formType = (unsigned char)(char)form->formType;  // src: GUESS (high) switched form type byte
        switch (formType) {
        case 0x1A:
            if (((char*)state)[8]) {
                notifyFlag = 1;
                key = TESTrackedEvents_strArmorMade;
            } else {
                notifyFlag = 0;
                key = TESTrackedEvents_strArmorImproved;
            }
            break;
        case 0x29: {
            char flag = ((char*)state)[8];  // src: GUESS (medium)
            key = TESTrackedEvents_strWeaponsMade;
            notifyFlag = flag != 0;
            if (!flag)
                key = TESTrackedEvents_strWeaponsImproved;
            break;
        }
        case 0x2E: {
            char result = ((MagicItem*)form)->IsPoison();  // src: GUESS (medium) virtual query result
            key = TESTrackedEvents_strPotionsMixed;
            if (result)
                key = TESTrackedEvents_strPoisonsMixed;
            notifyFlag = 1;
            break;
        }
        default:
            goto LABEL_17;
        }
    }
    sub_14024a2a0(key, notifyFlag);
LABEL_17:
    if (((char*)state)[0xA])
        sub_14024a2a0(g_strStalhrimItemsCrafted, 1);
    return BSEventNotifyControl::kContinue;
}
