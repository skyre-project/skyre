// name: Setting_fBarterMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c58 is the setting "fBarterMax")
// Stores SettingT<GameSettingCollection> vftable into a global, calls a vfunc on the getter result with it, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8c58;

extern "C" void sub_14176e1c0() {
  try {
    Setting_fBarterMax = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fBarterMax);
    ((Setting*)&Setting_fBarterMax)->Destroy();
  } catch (...) {
    throw;
  }
}
