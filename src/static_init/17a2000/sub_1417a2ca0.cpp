// name: Setting_bCombatPathSprinting_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9fd8 is the setting "bCombatPathSprinting:Combat")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b9fd8[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417a2ca0(void) {
  try {
    *(void**)DAT_1420b9fd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b9fd8);
    ((Setting*)DAT_1420b9fd8)->Destroy();
  } catch (...) {
    throw;
  }
}
