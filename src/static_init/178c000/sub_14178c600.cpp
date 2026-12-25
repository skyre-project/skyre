// name: Setting_iXPRewardKillNPCEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25e0 is the setting "iXPRewardKillNPCEasy")
// sub_14178c600: init SettingT<GameSettingCollection> global (vtable store, virtual register call, setting ctor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b25e0;

extern "C" void sub_14178c600(void) {
  try {
    DAT_1420b25e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b25e0);
    ((Setting*)&DAT_1420b25e0)->Destroy();
  } catch (...) {
    throw;
  }
}
