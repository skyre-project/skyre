// name: Setting_bDebugCombatGroups2_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97a0 is the setting "bDebugCombatGroups2:Combat")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b97a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Stores SettingT<INISettingCollection> vftable into global, dispatches vcall slot 0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
extern "C" void sub_1417a1440() {
  try {
    DAT_1420b97a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b97a0);
    ((Setting*)&DAT_1420b97a0)->Destroy();
  } catch (...) {
    throw;
  }
}
