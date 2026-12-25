// name: Setting_fLookGraphX4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8830 is the setting "fLookGraphX4:Controls")
// sub_14179f030: set global INI-setting vtable slot, call singleton virtual(+0x10) with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8830;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14179f030() {
  try {
    DAT_1420b8830 = vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8830);
    ((Setting*)&DAT_1420b8830)->Destroy();
  } catch (...) {
    throw;
  }
}
