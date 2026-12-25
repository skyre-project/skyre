// name: Setting_fProjectileKnockMultTrap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6480 is the setting "fProjectileKnockMultTrap")
// Sets GameSettingCollection setting vtable into global, calls singleton vfunc +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6480;

extern "C" void sub_141769260(void) {
  DAT_1420a6480 = vtbl_1417e0360;
  try {
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6480);
    ((Setting*)&DAT_1420a6480)->Destroy();
  } catch (...) {
    throw;
  }
}
