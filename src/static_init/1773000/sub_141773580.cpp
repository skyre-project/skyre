// name: Setting_fRepairMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9120 is the setting "fRepairMin")
// Initializes global GameSetting object, registers it with the GameSettingCollection, then tears it down on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9120;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a9120)->Destroy(); }
};
}

extern "C" void sub_141773580() {
  SettingGuard g;
  DAT_1420a9120 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a9120);
}
