// name: Setting_fCombatAvoidThreatsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4620 is the setting "fCombatAvoidThreatsChance")
// sub_141763180: static-init thunk; set SettingT<GameSettingCollection> vtable into global, register via vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4620;

extern "C" void sub_141763180() {
  try {
    DAT_1420a4620 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4620);
    ((Setting*)&DAT_1420a4620)->Destroy();
  } catch (...) {
    throw;
  }
}
