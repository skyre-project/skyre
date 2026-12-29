// InventoryToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryToMiscStatHandler.h
#include "types/InventoryToMiscStatHandler.h"
#include "types/InventoryEntryData.h"
#include "types/Inventory__Event.h"
#include "types/_A0x76ca921f__InventoryToMiscStatHandler.h"
#include "types/TESForm.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int MiscStatManager_ModVal(void* p, int n);  // 14024a230
extern "C" void sub_14066f5f0(void* p);
extern "C" char DAT_1431a5040[];
extern "C" long long DAT_1431df300;

// sub_14066d780  name: InventoryToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<Inventory::Event>::ProcessEvent, slot 1 of vtable 141915838 by the exe's RTTI)
// sub_14066d780: guarded vtable-slot check; on match calls sub_14066f5f0 and sub_14024a230 when field +0x10 > +0x14.
BSEventNotifyControl InventoryToMiscStatHandler::ProcessEvent(Inventory__Event* data /* src: GUESS (medium) */) {
    SKD_FN(14066d780);
    _A0x76ca921f__InventoryToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__InventoryToMiscStatHandler*)this;
    Inventory__Event* rec = data;  // src: GUESS (medium)
    long long key = (long long)rec->objRefr;  // src: GUESS (medium)
    if (!key)
        return BSEventNotifyControl::kContinue;
    if (key != TESObjectREFR_pPlayerRefr)
        return BSEventNotifyControl::kContinue;
    InventoryEntryData* holder = rec->entryData;  // src: GUESS (medium)
    if (!holder)
        return BSEventNotifyControl::kContinue;
    TESForm* form = (TESForm*)holder->object;  // src: GUESS (medium)
    if (form) {
        // Only proceed when the holder's first slot matches the expected form.
        // sub_140154440(3) = BGSDefaultObjectManager::GetDefaultObject
        if (form == BGSDefaultObjectManager_GetDefaultObject(3)) {
            // sub_14066f5f0 = PlayerCharacter::SyncItemCounterToInventory
            sub_14066f5f0(self);
            int count = rec->newCount;  // src: GUESS (low)
            int limit = rec->prevCount;  // src: GUESS (low)
            // sub_14024a230 = AdjustGlobalTableEntryCount
            if (count > limit)
                MiscStatManager_ModVal(TESTrackedEvents_strGoldFound, count - limit);
        }
    }
    return BSEventNotifyControl::kContinue;
}
