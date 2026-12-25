// name: Setting_fCombatAcquireWeaponScoreRatioMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40d0 is the setting "fCombatAcquireWeaponScoreRatioMax")
// sub_141758500: init global settings vtable slot, dispatch virtual +0x10 on sub_1401499e0 result, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a40d0;

namespace {
struct Guard {
  __forceinline ~Guard() { ((Setting*)&DAT_1420a40d0)->Destroy(); }
};
}

extern "C" void sub_141758500() {
  Guard g;
  DAT_1420a40d0 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a40d0);
}
