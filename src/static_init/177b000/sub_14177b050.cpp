// name: Setting_fStatsStarLookAtY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb48 is the setting "fStatsStarLookAtY")
// sub_14177b050: init global GameSetting object, register via vfunc+0x10, release on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adb48;
extern "C" char vtbl_1417e0360[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420adb48)->Destroy(); }
};
}
extern "C" void sub_14177b050() {
  SettingGuard g;
  DAT_1420adb48 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420adb48);
}
