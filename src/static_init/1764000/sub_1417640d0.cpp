// name: Setting_fCombatDismemberedLimbVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f48 is the setting "fCombatDismemberedLimbVelocity")
// sub_1417640d0: init static GameSettingCollection setting vtable global, dispatch vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6f48;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a6f48)->Destroy(); }
};
}

extern "C" void sub_1417640d0() {
  DAT_1420a6f48 = SettingT_GameSettingCollection_vftable;
  Guard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a6f48);
}
