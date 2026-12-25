// name: Setting_fMouseHeadingSensitivityMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc908 is the setting "fMouseHeadingSensitivityMin:Controls")
// Stores SettingT<INISettingCollection> vtable into global, dispatches via result's vtable slot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc908;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ad480() {
  try {
    DAT_1420bc908 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc908);
    ((Setting*)&DAT_1420bc908)->Destroy();
  } catch (...) {
    throw;
  }
}
