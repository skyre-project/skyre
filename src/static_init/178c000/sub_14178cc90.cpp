// name: Setting_sCrimeTypeEscape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c48 is the setting "sCrimeTypeEscape")
// sub_14178cc90: installs SettingT<GameSettingCollection> vtable into DAT_1420b2c48, calls vfunc+0x10 on sub_1401499e0() result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2c48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178cc90(void) {
  try {
    DAT_1420b2c48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2c48);
    ((Setting*)&DAT_1420b2c48)->Destroy();
  } catch (...) {
    throw;
  }
}
