// PickpocketToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PickpocketToMiscStatHandler.h
#include "types/PickpocketToMiscStatHandler.h"
#include "types/_A0x76ca921f__PickpocketToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d2f0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066d2f0_pair {
    long long actor;                    // 00  src: GUESS (medium)
    long long target;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14066d2f0_pair) == 0x10, "Struct_14066d2f0_pair layout");
}
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431df300;
extern "C" char DAT_1431a52a8[];

// sub_14066d2f0  name: PickpocketToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<Pickpocket::Event>::ProcessEvent, slot 1 of vtable 141915700 by the exe's RTTI)
// sub_14066d2f0: if (a2[1] && *a2 && *a2 == g_1431df300) notify(&g_1431a52a8, 1); return 0
BSEventNotifyControl PickpocketToMiscStatHandler::ProcessEvent(void* pair__p) {
    SKD_FN(14066d2f0);
    _A0x76ca921f__PickpocketToMiscStatHandler* self /* src: GUESS (high) */ = (_A0x76ca921f__PickpocketToMiscStatHandler*)this;
    Struct_14066d2f0_pair* pair /* src: GUESS (medium) */ = (Struct_14066d2f0_pair*)pair__p;
    // pair[0] is a key compared against the global; pair[1] acts as a presence flag
    if (pair->target && pair->actor && pair->actor == TESObjectREFR_pPlayerRefr)
        MiscStatManager_Increment(TESTrackedEvents_strPocketsPicked, 1);
    return BSEventNotifyControl::kContinue;
}
