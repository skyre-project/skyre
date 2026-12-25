// name: Setting_sAnimationCanNotEquipWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9f0 is the setting "sAnimationCanNotEquipWeapon")
// Stores a vftable into a global setting, calls a getter, invokes its vslot +0x10 with the global, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac9f0;

extern "C" void sub_14177c270() {
  try {
    DAT_1420ac9f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac9f0);
    ((Setting*)&DAT_1420ac9f0)->Destroy();
  } catch (...) {
    throw;
  }
}
