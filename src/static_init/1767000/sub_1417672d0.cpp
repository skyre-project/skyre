// name: Setting_fGunSpreadCrouchMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77b8 is the setting "fGunSpreadCrouchMult")
// Stores SettingT vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a77b8;

extern "C" void sub_1417672d0(void) {
  try {
    DAT_1420a77b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a77b8);
    ((Setting*)&DAT_1420a77b8)->Destroy();
  } catch (...) {
    throw;
  }
}
