// name: Setting_fStatsLineScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb90 is the setting "fStatsLineScale")
// sub_14177ad30: stores SettingT<GameSettingCollection> vftable into global, calls singleton vfunc+0x10 with &global, then runs setting dtor on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adb90;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
  ~SettingDtorGuard() { ((Setting*)&DAT_1420adb90)->Destroy(); }
};
}

extern "C" void sub_14177ad30(void) {
  SettingDtorGuard g;
  DAT_1420adb90 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420adb90);
}
