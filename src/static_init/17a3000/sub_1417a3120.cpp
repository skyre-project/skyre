// name: Setting_f1stPitchOffsetMultOnAccel_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba120 is the setting "f1stPitchOffsetMultOnAccel:Camera")
// sub_1417a3120: set DAT_1420ba120 to vtable, call getter, vcall slot+0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba120;

extern "C" void sub_1417a3120() {
  try {
    DAT_1420ba120 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba120);
    ((Setting*)&DAT_1420ba120)->Destroy();
  } catch (...) {
    throw;
  }
}
