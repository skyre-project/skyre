// name: Setting_sRewardXPIcon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af930 is the setting "sRewardXPIcon")
// sub_1417869a0: sets static Setting vptr at 0x1420af930, calls getter + vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af930[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417869a0() {
  try {
    *(void**)DAT_1420af930 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420af930);
    ((Setting*)DAT_1420af930)->Destroy();
  } catch (...) {
    throw;
  }
}
