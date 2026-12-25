// name: Setting_fRemoveExcessDeadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b70 is the setting "fRemoveExcessDeadTime")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter + vcall +1 dtor-like callee.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9b70;

extern "C" void sub_1417734e0() {
  try {
    DAT_1420a9b70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9b70);
    ((Setting*)&DAT_1420a9b70)->Destroy();
  } catch (...) {
    throw;
  }
}
