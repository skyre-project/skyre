// name: Setting_fCombatTargetLocationRepositionAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2408 is the setting "fCombatTargetLocationRepositionAngleMult")
// sub_141760ca0: init global SettingT<GameSettingCollection> vptr, call getter, virtual dispatch at +0x10, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a2408[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141760ca0() {
  try {
    *(void**)DAT_1420a2408 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a2408);
    ((Setting*)DAT_1420a2408)->Destroy();
  } catch (...) {
    throw;
  }
}
