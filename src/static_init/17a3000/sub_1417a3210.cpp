// name: Setting_f1stPitchOffsetSixaxisMaxSnapDelta_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba1c8 is the setting "f1stPitchOffsetSixaxisMaxSnapDelta:Camera")
// sub_1417a3210: stores vtable ptr into DAT_1420ba1c8, calls obj vfunc+0x10 and sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba1c8;

extern "C" void sub_1417a3210(void) {
  try {
    DAT_1420ba1c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420ba1c8);
    ((Setting*)&DAT_1420ba1c8)->Destroy();
  } catch (...) {
    throw;
  }
}
