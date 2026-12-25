// name: Setting_iXPRewardPickLockEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27c0 is the setting "iXPRewardPickLockEasy")
// sub_14178c920: stores SettingT<GameSettingCollection> vftable into a global, calls a vfunc on a singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b27c0;

extern "C" void sub_14178c920() {
  try {
    DAT_1420b27c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b27c0);
    ((Setting*)&DAT_1420b27c0)->Destroy();
  } catch (...) {
    throw;
  }
}
