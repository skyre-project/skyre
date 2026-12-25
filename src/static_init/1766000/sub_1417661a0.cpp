// name: Setting_fDamageToWeaponEnergyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78f0 is the setting "fDamageToWeaponEnergyMult")
// sub_1417661a0: store vtable into DAT_1420a78f0, virtual call +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a78f0;

extern "C" void sub_1417661a0() {
  try {
    DAT_1420a78f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a78f0);
    ((Setting*)&DAT_1420a78f0)->Destroy();
  } catch (...) {
    throw;
  }
}
