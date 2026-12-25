// name: Setting_fPowerAttackDefaultBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5790 is the setting "fPowerAttackDefaultBonus")
// sub_141768ef0: seeds DAT_1420a5790 with a SettingT vtable, calls the vfunc +0x10 on sub_1401499e0's result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5790;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141768ef0() {
  try {
    DAT_1420a5790 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5790);
    ((Setting*)&DAT_1420a5790)->Destroy();
  } catch (...) {
    throw;
  }
}
