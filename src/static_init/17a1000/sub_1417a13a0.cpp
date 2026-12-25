// name: Setting_bDisableCombatDialogue_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9770 is the setting "bDisableCombatDialogue:Combat")
// Stores SettingT<INISettingCollection> vtable into global, calls singleton vfunc+0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b9770;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a13a0() {
  try {
    DAT_1420b9770 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9770);
    ((Setting*)&DAT_1420b9770)->Destroy();
  } catch (...) {
    throw;
  }
}
