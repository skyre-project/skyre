// name: Setting_fGamepadHeadingYScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8440 is the setting "fGamepadHeadingYScale:Controls")
// sub_14179ea90: stores SettingT<INISettingCollection> vtable into global, calls vfunc +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8440;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179ea90() {
  try {
    DAT_1420b8440 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8440);
    ((Setting*)&DAT_1420b8440)->Destroy();
  } catch (...) {
    throw;
  }
}
