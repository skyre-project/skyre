// name: Setting_fCombatAcquireWeaponFindAmmoDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4010 is the setting "fCombatAcquireWeaponFindAmmoDistance")
// sub_141758280: init global SettingT<GameSettingCollection> vftable, call virtual +0x10 on singleton, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4010;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758280() {
  try {
    DAT_1420a4010 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4010);
    ((Setting*)&DAT_1420a4010)->Destroy();
  } catch (...) {
    throw;
  }
}
