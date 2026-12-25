// name: Setting_fLookGraphX3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8800 is the setting "fLookGraphX3:Controls")
// Sets global vtable slot to SettingT<INISettingCollection> vtbl, calls singleton vfunc+0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8800;

extern "C" void sub_14179efe0(void) {
  try {
    DAT_1420b8800 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8800);
    ((Setting*)&DAT_1420b8800)->Destroy();
  } catch (...) {
    throw;
  }
}
