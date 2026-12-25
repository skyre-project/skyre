// name: Setting_fCombatFlankingDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20a8 is the setting "fCombatFlankingDistanceMax")
// sub_14175bde0: installs vtable into DAT_1420a20a8, calls getter, vfunc +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a20a8;

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175bde0(void) {
  try {
    DAT_1420a20a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a20a8);
    ((Setting*)&DAT_1420a20a8)->Destroy();
  } catch (...) {
    throw;
  }
}
