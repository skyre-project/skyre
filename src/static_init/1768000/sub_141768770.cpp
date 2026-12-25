// name: Setting_fPhysicsDamage1Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b10 is the setting "fPhysicsDamage1Damage")
// sub_141768770: init global GameSettingCollection setting (vtbl store), register via vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6b10;

extern "C" void sub_141768770(void) {
  try {
    DAT_1420a6b10 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6b10);
    ((Setting*)&DAT_1420a6b10)->Destroy();
  } catch (...) {
    throw;
  }
}
