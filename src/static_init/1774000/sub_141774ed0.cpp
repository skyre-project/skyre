// name: Setting_fZKeyMaxContactDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0e0 is the setting "fZKeyMaxContactDistance")
// Sets DAT_1420aa0e0 to a vftable, calls getter, vfunc+0x10 dispatch on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa0e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774ed0() {
  try {
    Setting_fZKeyMaxContactDistance = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&Setting_fZKeyMaxContactDistance);
    ((Setting*)&Setting_fZKeyMaxContactDistance)->Destroy();
  } catch (...) {
    throw;
  }
}
