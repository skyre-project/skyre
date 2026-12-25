// name: Setting_fCombatCircleAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dd8 is the setting "fCombatCircleAngleMin")
// sub_14175a1c0: static-init thunk; installs SettingT<GameSettingCollection> vftable into DAT_1420a1dd8, registers via singleton vcall, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" char DAT_1420a1dd8[];
extern "C" char vtbl_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420a1dd8)->Destroy(); }
};
}

extern "C" void sub_14175a1c0() {
  SettingGuard g;
  *(void**)DAT_1420a1dd8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a1dd8);
}
