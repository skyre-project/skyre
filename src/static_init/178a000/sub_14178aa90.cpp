// name: Setting_fActionPointsVATSMeleeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0da0 is the setting "fActionPointsVATSMeleeMult")
// Stores the GameSettingCollection setting vtable into a global, invokes a virtual registration on the collection singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0da0;

extern "C" void sub_14178aa90(void) {
  try {
    DAT_1420b0da0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0da0);
    ((Setting*)&DAT_1420b0da0)->Destroy();
  } catch (...) {
    throw;
  }
}
