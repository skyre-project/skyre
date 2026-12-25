// name: AtExit_ClearWeaponBloodEntries_1420b2f68  // src: GUESS (confidence: high) (exit handler: BSTempEffectWeaponBlood::ClearEntries on the global entry list)
// sub_14178d290: static-init thunk; registers sub_1404b6570 against DAT_1420b2f68 via sub_1404b61a0(..., true).
#include "global_names.h"  // global names
extern "C" long long sub_1404b61a0(void* obj, void* fn, bool flag);
extern "C" void EmptyFunction_b6570();  // 1404b6570
extern "C" char DAT_1420b2f68[];

extern "C" long long sub_14178d290() {
  try {
    return sub_1404b61a0(g_BSTempEffectWeaponBlood_GetEffectForWeapon_data, (void*)EmptyFunction_b6570, true);
  } catch (...) {
    throw;
  }
}
