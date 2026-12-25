// name: Setting_iCombatTargetLocationCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23d8 is the setting "iCombatTargetLocationCount")
// sub_1417612e0: init static SettingT<GameSettingCollection> at DAT_1420a23d8, register via vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a23d8;
extern "C" char DAT_1417e0360[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417612e0() {
  try {
    DAT_1420a23d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a23d8);
    ((Setting*)&DAT_1420a23d8)->Destroy();
  } catch (...) {
    throw;
  }
}
