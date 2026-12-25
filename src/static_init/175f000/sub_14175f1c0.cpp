// name: Setting_fCombatPerchAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2900 is the setting "fCombatPerchAttackChanceMin")
// sub_14175f1c0: stores SettingT vtable into global, virtual-calls on sub_1401499e0 result, then tears down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2900;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f1c0() {
  try {
    DAT_1420a2900 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2900);
    ((Setting*)&DAT_1420a2900)->Destroy();
  } catch (...) {
    throw;
  }
}
