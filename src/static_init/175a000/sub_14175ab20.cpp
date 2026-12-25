// name: Setting_fCombatCoverReservationWidthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2498 is the setting "fCombatCoverReservationWidthMult")
// sub_14175ab20: stores SettingT<GameSettingCollection> vftable into global setting, virtual-calls via sub_1401499e0 result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2498;

extern "C" void sub_14175ab20() {
  try {
    DAT_1420a2498 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2498);
    ((Setting*)&DAT_1420a2498)->Destroy();
  } catch (...) {
    throw;
  }
}
