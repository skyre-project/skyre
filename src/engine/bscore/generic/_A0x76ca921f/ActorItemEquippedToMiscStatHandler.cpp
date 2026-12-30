// ActorItemEquippedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorItemEquippedToMiscStatHandler.h
#include "types/ActorItemEquippedToMiscStatHandler.h"
#include "types/MagicItem.h"
#include "types/_A0x76ca921f__ActorItemEquippedToMiscStatHandler.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d1e0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066d1e0_pair {
    unsigned long long item;           // 00  src: GUESS (medium)
    unsigned long long typeId;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14066d1e0_pair) == 0x10, "Struct_14066d1e0_pair layout");
}
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431df300;
extern "C" char DAT_1431a5068[];
extern "C" char DAT_1431a5258[];
extern "C" char DAT_1431a5278[];

// sub_14066d1e0  name: ActorItemEquippedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ActorItemEquipped::Event>::ProcessEvent, slot 1 of vtable 1419156d0 by the exe's RTTI)
// sub_14066d1e0: type-byte (+0x1a) dispatch via vtable checks, notifies sub_14024a2a0 (ScriptEventSourceHolder::BumpEventCounter) with a key; returns 0
BSEventNotifyControl ActorItemEquippedToMiscStatHandler::ProcessEvent(void* pair__p) {
    SKD_FN(14066d1e0);
    _A0x76ca921f__ActorItemEquippedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ActorItemEquippedToMiscStatHandler*)this;
    Struct_14066d1e0_pair* pair /* src: GUESS (medium) */ = (Struct_14066d1e0_pair*)pair__p;
    MagicItem* obj = (MagicItem*)pair->item;  // src: GUESS (medium) object from first qword of pair
    if (obj) {
        unsigned long long typeId = pair->typeId;  // src: GUESS (low) second qword compared to a global id
        if (typeId) {
            if ((long long)typeId == TESObjectREFR_pPlayerRefr) {
                char typeByte = obj->formType;  // src: GUESS (medium) type byte at +0x1a selects the branch
                if (typeByte == 0x2e) {
                    // vtable slot 0x2e8 gates the first notification
                    if (obj->IsFood()) {
                        MiscStatManager_Increment(TESTrackedEvents_strFoodEaten, 0);
                        return BSEventNotifyControl::kContinue;
                    }
                    // slot 0x308 false -> notify with the secondary key
                    if (!obj->IsPoison()) {
                        MiscStatManager_Increment(TESTrackedEvents_strPotionsUsed, 0);
                        return BSEventNotifyControl::kContinue;
                    }
                } else if (typeByte == 0x1e) {
                    // same gate as above, but picks the alternate key when it fails
                    if (obj->IsFood()) {
                        MiscStatManager_Increment(TESTrackedEvents_strFoodEaten, 0);
                    } else {
                        MiscStatManager_Increment(TESTrackedEvents_strIngredientsEaten, 0);
                    }
                }
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
