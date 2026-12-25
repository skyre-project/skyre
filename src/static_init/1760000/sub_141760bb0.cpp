// name: Setting_fCombatTargetLocationMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23f0 is the setting "fCombatTargetLocationMinDistanceMult")
// sub_141760bb0: store SettingT vftable into DAT_1420a23f0, call getter + vslot 0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a23f0;

extern "C" void sub_141760bb0(void) {
  try {
    DAT_1420a23f0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a23f0);
    ((Setting*)&DAT_1420a23f0)->Destroy();
  } catch (...) {
    throw;
  }
}
