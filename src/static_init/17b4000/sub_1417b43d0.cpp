// name: Setting_fControllerTetherLen_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e28 is the setting "fControllerTetherLen:FootIK")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1e28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b43d0() {
  try {
    DAT_1420d1e28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1e28);
    ((Setting*)&DAT_1420d1e28)->Destroy();
  } catch (...) {
    throw;
  }
}
