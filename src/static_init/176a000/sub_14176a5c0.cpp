// name: Setting_fVATSDistanceFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79f8 is the setting "fVATSDistanceFactor")
// sub_14176a5c0: static init for SettingT<GameSettingCollection> global; register via singleton vfunc, then cleanup call on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a79f8;

namespace {
struct SettingScopeGuard {
  ~SettingScopeGuard() { ((Setting*)&DAT_1420a79f8)->Destroy(); }
};
}

extern "C" void sub_14176a5c0() {
  SettingScopeGuard g;
  DAT_1420a79f8 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a79f8);
}
