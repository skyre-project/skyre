// name: Setting_fWeaponBloodAlphaToRGBScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fd8 is the setting "fWeaponBloodAlphaToRGBScale")
// Stores the GameSettingCollection vtable into a global, calls a virtual method on the manager, then runs the cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2fd8;

extern "C" void sub_14178d2d0(void) {
  try {
    DAT_1420b2fd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2fd8);
    ((Setting*)&DAT_1420b2fd8)->Destroy();
  } catch (...) {
    throw;
  }
}
