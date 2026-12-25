// name: Setting_fGamepadLookMultExponent_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8560 is the setting "fGamepadLookMultExponent:Controls")
// sub_14179ebd0: init SettingT<INISettingCollection> global (vptr store), register via vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8560;

extern "C" void sub_14179ebd0() {
  try {
    DAT_1420b8560 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8560);
    ((Setting*)&DAT_1420b8560)->Destroy();
  } catch (...) {
    throw;
  }
}
