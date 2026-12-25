// name: Setting_fBlockWeaponBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e48 is the setting "fBlockWeaponBase")
// sub_1417629b0: store SettingT<GameSettingCollection> vtable into global, register via vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7e48;

extern "C" void sub_1417629b0() {
  try {
    DAT_1420a7e48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7e48);
    ((Setting*)&DAT_1420a7e48)->Destroy();
  } catch (...) {
    throw;
  }
}
