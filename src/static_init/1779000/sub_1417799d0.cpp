// name: Setting_fShockGlowColorR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab628 is the setting "fShockGlowColorR")
// Stores GameSettingCollection vtable into a global setting, calls vfunc+0x10 on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab628;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417799d0() {
  try {
    DAT_1420ab628 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab628);
    ((Setting*)&DAT_1420ab628)->Destroy();
  } catch (...) {
    throw;
  }
}
