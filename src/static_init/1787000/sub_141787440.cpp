// name: Setting_sShadowFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6b8 is the setting "sShadowFade")
// sub_141787440: static init for SettingT<GameSettingCollection> global; registers via vfunc +0x10 and finalizer sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae6b8;

extern "C" void sub_141787440() {
  try {
    DAT_1420ae6b8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae6b8);
    ((Setting*)&DAT_1420ae6b8)->Destroy();
  } catch (...) {
    throw;
  }
}
