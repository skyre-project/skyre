// name: Setting_fCombatBoltStickDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ab8 is the setting "fCombatBoltStickDepth")
// Stores GameSettingCollection vtable into global, virtual-dispatches on the lookup result, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4ab8;

extern "C" void sub_141763270() {
  try {
    DAT_1420a4ab8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4ab8);
    ((Setting*)&DAT_1420a4ab8)->Destroy();
  } catch (...) {
    throw;
  }
}
