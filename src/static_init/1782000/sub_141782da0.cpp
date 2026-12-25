// name: Setting_sNoSleepDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af378 is the setting "sNoSleepDefault")
// sub_141782da0: installs SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af378;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141782da0(void) {
  try {
    DAT_1420af378 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af378);
    ((Setting*)&DAT_1420af378)->Destroy();
  } catch (...) {
    throw;
  }
}
