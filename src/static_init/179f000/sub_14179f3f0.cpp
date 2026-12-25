// name: Setting_fMouseHeadingYScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84a0 is the setting "fMouseHeadingYScale:Controls")
// sub_14179f3f0: set off_1420B84A0 to SettingT<INISettingCollection> vtable, call getter, vcall slot +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b84a0;

extern "C" void sub_14179f3f0() {
  try {
    DAT_1420b84a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b84a0);
    ((Setting*)&DAT_1420b84a0)->Destroy();
  } catch (...) {
    throw;
  }
}
