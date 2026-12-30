// HarvestToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HarvestToMiscStatHandler.h
#include "types/HarvestToMiscStatHandler.h"
#include "types/_A0x76ca921f__HarvestToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066cf00_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066cf00_pair {
    long long item;                    // 00  src: GUESS (low)
    long long harvester;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066cf00_pair) == 0x10, "Struct_14066cf00_pair layout");
}
extern "C" int MiscStatManager_Increment(long long* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431a5270[];

// sub_14066cf00  name: HarvestToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESHarvestEvent::ItemHarvested>::ProcessEvent, slot 1 of vtable 141915670 by the exe's RTTI)
// sub_14066cf00: if a2[1] matches DAT_1431df300 and *a2 != 0, call sub_14024a2a0(&DAT_1431a5270, 0); return 0.
BSEventNotifyControl HarvestToMiscStatHandler::ProcessEvent(void* pair__p) {
    SKD_FN(14066cf00);
    _A0x76ca921f__HarvestToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__HarvestToMiscStatHandler*)this;
    Struct_14066cf00_pair* pair /* src: GUESS (medium) */ = (Struct_14066cf00_pair*)pair__p;
    // Both slots must be set and pair[1] must match the global sentinel before flushing.
    long long second = pair->harvester;  // src: GUESS (medium)
    if (second && second == TESObjectREFR_pPlayerRefr && pair->item)
        MiscStatManager_Increment(TESTrackedEvents_strIngredientsHarvested, 0);
    return BSEventNotifyControl::kContinue;
}
