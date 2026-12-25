// name: Setting_fGamepadHeadingSensitivityMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc938 is the setting "fGamepadHeadingSensitivityMin:Controls")
// Stores SettingT<INISettingCollection> vtable into global, registers via virtual call, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc938;

extern "C" void sub_1417ad250(void) {
  try {
    DAT_1420bc938 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc938);
    ((Setting*)&DAT_1420bc938)->Destroy();
  } catch (...) {
    throw;
  }
}
