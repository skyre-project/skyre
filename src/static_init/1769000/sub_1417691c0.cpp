// name: Setting_fProjectileKnockMultClutter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6438 is the setting "fProjectileKnockMultClutter")
// sub_1417691c0: init SettingT<GameSettingCollection> global, virtual-register it on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6438;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417691c0() {
  try {
    DAT_1420a6438 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6438);
    ((Setting*)&DAT_1420a6438)->Destroy();
  } catch (...) {
    throw;
  }
}
