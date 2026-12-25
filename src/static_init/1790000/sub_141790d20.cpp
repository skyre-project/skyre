// name: Setting_bDebugCombatTargets_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f48 is the setting "bDebugCombatTargets:Combat")
// sub_141790d20: install SettingT<INISettingCollection> vtable into global, register via singleton vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b3f48;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141790d20(void) {
  try {
    DAT_1420b3f48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3f48);
    ((Setting*)&DAT_1420b3f48)->Destroy();
  } catch (...) {
    throw;
  }
}
