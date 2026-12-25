// name: Setting_iXPLevelKillNPCVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2538 is the setting "iXPLevelKillNPCVeryHard")
// sub_14178c0b0: static-init thunk -- set SettingT<GameSettingCollection> vptr on global, register via singleton vcall, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420b2538[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c0b0(void) {
  try {
    *(void**)DAT_1420b2538 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420b2538);
    ((Setting*)DAT_1420b2538)->Destroy();
  } catch (...) {
    throw;
  }
}
