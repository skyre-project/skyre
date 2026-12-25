// name: Setting_fDamageWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fc0 is the setting "fDamageWeaponMult")
// sub_141766330: init DAT_1420a6fc0 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then Setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6fc0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141766330() {
  try {
    DAT_1420a6fc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6fc0);
    ((Setting*)&DAT_1420a6fc0)->Destroy();
  } catch (...) {
    throw;
  }
}
