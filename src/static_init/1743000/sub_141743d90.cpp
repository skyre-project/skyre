// name: Setting_fTimeSpanNightEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a750 is the setting "fTimeSpanNightEnd")
// sub_141743d90: set global vtable slot, virtual-dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a750;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141743d90(void) {
  try {
    DAT_14207a750 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14207a750);
    ((Setting*)&DAT_14207a750)->Destroy();
  } catch (...) {
    throw;
  }
}
