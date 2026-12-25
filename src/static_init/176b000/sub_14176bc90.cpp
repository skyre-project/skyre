// name: Setting_fWeaponConditionJam1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57c0 is the setting "fWeaponConditionJam1")
// Stores SettingT<GameSettingCollection> vftable into a global, calls its vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a57c0;

extern "C" void sub_14176bc90() {
  try {
    DAT_1420a57c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a57c0);
    ((Setting*)&DAT_1420a57c0)->Destroy();
  } catch (...) {
    throw;
  }
}
