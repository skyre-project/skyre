// name: Setting_iXPRewardHackComputerVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26b8 is the setting "iXPRewardHackComputerVeryEasy")
// sub_14178c510: init static SettingT<GameSettingCollection> global (vtable store, register via singleton vfunc, finalize).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b26b8;

extern "C" void sub_14178c510() {
  try {
    DAT_1420b26b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b26b8);
    ((Setting*)&DAT_1420b26b8)->Destroy();
  } catch (...) {
    throw;
  }
}
