// name: Setting_fCombatBoundWeaponDPSBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c20 is the setting "fCombatBoundWeaponDPSBonus")
// sub_1417632c0: init GameSettingCollection setting vtable global, call virtual on singleton, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7c20;

extern "C" void sub_1417632c0(void) {
  try {
    DAT_1420a7c20 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7c20);
    ((Setting*)&DAT_1420a7c20)->Destroy();
  } catch (...) {
    throw;
  }
}
