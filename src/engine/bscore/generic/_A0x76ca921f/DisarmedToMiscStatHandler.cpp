// DisarmedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisarmedToMiscStatHandler.h
#include "types/DisarmedToMiscStatHandler.h"
#include "types/DisarmedEvent__Event.h"
#include "types/_A0x76ca921f__DisarmedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431df300;
extern "C" char DAT_1431a51a8[];

// sub_14066e070  name: DisarmedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<DisarmedEvent::Event>::ProcessEvent, slot 1 of vtable 141915a18 by the exe's RTTI)
// a1 is unused by the body
// sub_14066e070: if (*a2 != 0 && *a2 == DAT_1431df300) sub_14024a2a0(&DAT_1431a51a8, 0); return 0;
BSEventNotifyControl DisarmedToMiscStatHandler::ProcessEvent(DisarmedEvent__Event* stateKey /* src: GUESS (medium) */) {
    SKD_FN(14066e070);
    _A0x76ca921f__DisarmedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__DisarmedToMiscStatHandler*)this;
    // Notify only when the stored value is non-zero and matches the global
    if (stateKey->source && (long long)stateKey->source == TESObjectREFR_pPlayerRefr)
        MiscStatManager_Increment(TESTrackedEvents_strWeaponsDisarmed, 0);
    return BSEventNotifyControl::kContinue;
}
