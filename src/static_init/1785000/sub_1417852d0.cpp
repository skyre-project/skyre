// name: Setting_sRSMHair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae298 is the setting "sRSMHair")
// Static init: set Setting vtable on global, register with GameSettingCollection, call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae298;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417852d0() {
  try {
    DAT_1420ae298 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae298);
    ((Setting*)&DAT_1420ae298)->Destroy();
  } catch (...) {
    throw;
  }
}
