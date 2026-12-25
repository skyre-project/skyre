// name: Setting_fCombatFallbackMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d60 is the setting "fCombatFallbackMaxAngle")
// Init SettingT<GameSettingCollection> global: set vtable, register via vslot+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a1d60;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175b750() {
  try {
    DAT_1420a1d60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1d60);
    ((Setting*)&DAT_1420a1d60)->Destroy();
  } catch (...) {
    throw;
  }
}
