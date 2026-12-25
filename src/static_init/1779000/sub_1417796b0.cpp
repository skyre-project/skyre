// name: Setting_fShockBranchLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab790 is the setting "fShockBranchLifetime")
// sub_1417796b0: store SettingT<GameSettingCollection> vftable into global, call singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab790;

extern "C" void sub_1417796b0() {
  try {
    DAT_1420ab790 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab790);
    ((Setting*)&DAT_1420ab790)->Destroy();
  } catch (...) {
    throw;
  }
}
