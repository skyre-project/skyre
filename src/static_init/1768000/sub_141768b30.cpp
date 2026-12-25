// name: Setting_fPickupWeaponMeleeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4710 is the setting "fPickupWeaponMeleeDistanceMax")
// sub_141768b30: install SettingT<GameSettingCollection> vtable into global, register it via virtual +0x10 on singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4710;

extern "C" void sub_141768b30(void) {
  try {
    DAT_1420a4710 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4710);
    ((Setting*)&DAT_1420a4710)->Destroy();
  } catch (...) {
    throw;
  }
}
