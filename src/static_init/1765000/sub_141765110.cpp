// name: Setting_fCombatRangedStandoffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6990 is the setting "fCombatRangedStandoffTimer")
// Sets the GameSettingCollection setting vtable global, calls a virtual on the collection, then runs the setting's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6990;

extern "C" void sub_141765110() {
  try {
    DAT_1420a6990 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a6990);
    ((Setting*)&DAT_1420a6990)->Destroy();
  } catch (...) {
    throw;
  }
}
