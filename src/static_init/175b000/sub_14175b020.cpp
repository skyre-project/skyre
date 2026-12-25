// name: Setting_fCombatDetectionLowDetectionDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39c8 is the setting "fCombatDetectionLowDetectionDistance")
// Stores SettingT vtable into DAT_1420a39c8, calls vfunc+0x10 on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a39c8;

extern "C" void sub_14175b020(void) {
  try {
    DAT_1420a39c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a39c8);
    ((Setting*)&DAT_1420a39c8)->Destroy();
  } catch (...) {
    throw;
  }
}
