// name: Setting_fCombatMagicDisarmRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e10 is the setting "fCombatMagicDisarmRestrictTime")
// sub_14175de10: store SettingT vtable into DAT_1420a2e10, call singleton vfunc+0x10 with it, then clean it up via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2e10;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175de10(void) {
  try {
    DAT_1420a2e10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2e10);
    ((Setting*)&DAT_1420a2e10)->Destroy();
  } catch (...) {
    throw;
  }
}
