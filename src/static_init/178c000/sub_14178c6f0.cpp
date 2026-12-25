// name: Setting_iXPRewardKillNPCVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2628 is the setting "iXPRewardKillNPCVeryHard")
// Stores GameSettingCollection setting vtable into global, calls singleton vfunc +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2628;

extern "C" void sub_14178c6f0(void) {
  try {
    DAT_1420b2628 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2628);
    ((Setting*)&DAT_1420b2628)->Destroy();
  } catch (...) {
    throw;
  }
}
