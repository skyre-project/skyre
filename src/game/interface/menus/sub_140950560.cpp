// name: ResetMenuRecordValues  // src: GUESS (confidence: low) (zeroes two keyed record values via SetRecordValueByKey, no other logic)
// sub_140950560: calls sub_140cee410(dword_1420BAF5C, 0.0f) then tail-calls sub_140cee410(dword_1420BAF58, 0.0f).
#include "global_names.h"  // global names
extern "C" void Rumble_ModifyContinuous(int key, float value);  // 140cee410
extern "C" int DAT_1420baf5c;
extern "C" int DAT_1420baf58;
extern "C" void sub_140950560() {
    Rumble_ModifyContinuous(LockpickingMenu_uiPickDamageRumbleID_S, 0.0f);
    Rumble_ModifyContinuous(LockpickingMenu_uiRotateLockRumbleID_S, 0.0f);
}
