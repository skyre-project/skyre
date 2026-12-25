// name: Setting_f1stPitchOffsetSixaxisMaxLag_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba1b0 is the setting "f1stPitchOffsetSixaxisMaxLag:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba1b0;

extern "C" void sub_1417a31c0() {
  try {
    DAT_1420ba1b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba1b0);
    ((Setting*)&DAT_1420ba1b0)->Destroy();
  } catch (...) {
    throw;
  }
}
