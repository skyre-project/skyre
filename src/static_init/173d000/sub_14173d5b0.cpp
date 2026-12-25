// name: Setting_sMagicSchoolAlteration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076850 is the setting "sMagicSchoolAlteration")
// sub_14173d5b0: static-init thunk, sets DAT_142076850 to SettingT<GameSettingCollection> vftable, dispatches via getter, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_142076850;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d5b0(void) {
  try {
    DAT_142076850 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076850);
    ((Setting*)&DAT_142076850)->Destroy();
  } catch (...) {
    throw;
  }
}
