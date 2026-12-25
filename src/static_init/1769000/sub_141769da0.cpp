// name: Setting_fStaminaAttackWeaponBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ed8 is the setting "fStaminaAttackWeaponBase")
// sub_141769da0: stores SettingT<GameSettingCollection> vftable into DAT_1420a7ed8, calls manager slot +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ed8;

extern "C" void sub_141769da0(void) {
  try {
    DAT_1420a7ed8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7ed8);
    ((Setting*)&DAT_1420a7ed8)->Destroy();
  } catch (...) {
    throw;
  }
}
