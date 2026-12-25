// name: Setting_fCombatLowTargetHitPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51f0 is the setting "fCombatLowTargetHitPercent")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a51f0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Sets global SettingT vftable pointer, dispatches vfunc+0x10 on the singleton, then runs sub_140fc2320 on the global.
extern "C" void sub_141764a30() {
  try {
    *(void**)DAT_1420a51f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a51f0);
    ((Setting*)DAT_1420a51f0)->Destroy();
  } catch (...) {
    throw;
  }
}
