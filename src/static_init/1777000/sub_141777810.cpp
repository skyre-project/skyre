// name: Setting_fMagicCloudDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab028 is the setting "fMagicCloudDurationMin")
// sub_141777810: store SettingT<GameSettingCollection> vftable into global setting, call vfunc on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab028;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420ab028)->Destroy(); }
};
}

extern "C" void sub_141777810() {
  SettingGuard g;
  DAT_1420ab028 = vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420ab028);
}
