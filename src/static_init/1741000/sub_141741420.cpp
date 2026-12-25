// name: Setting_sApprenticeDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420790e8 is the setting "sApprenticeDisplayName")
// sub_141741420: init global Setting object (vptr store), virtual call on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420790e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141741420() {
  try {
    DAT_1420790e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420790e8);
    ((Setting*)&DAT_1420790e8)->Destroy();
  } catch (...) {
    throw;
  }
}
