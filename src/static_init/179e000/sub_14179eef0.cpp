// name: Setting_fLookGraphCoefficient4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8500 is the setting "fLookGraphCoefficient4:Controls")
// Stores the INISettingCollection vtable into DAT_1420b8500, then calls its vfunc+0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8500;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179eef0() {
  try {
    DAT_1420b8500 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8500);
    ((Setting*)&DAT_1420b8500)->Destroy();
  } catch (...) {
    throw;
  }
}
