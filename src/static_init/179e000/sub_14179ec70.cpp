// name: Setting_fHeadingAxisDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8338 is the setting "fHeadingAxisDeadzone:Controls")
// sub_14179ec70: store INISettingCollection vtable into global, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8338;

extern "C" void sub_14179ec70() {
  try {
    DAT_1420b8338 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8338);
    ((Setting*)&DAT_1420b8338)->Destroy();
  } catch (...) {
    throw;
  }
}
