// name: Setting_bDisableHighTreeShadow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d67f0 is the setting "bDisableHighTreeShadow:Display")
// sub_1417c1030: init SettingT<INISettingCollection> global vtable, call vfunc+0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420d67f0[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c1030() {
  try {
    *(void**)DAT_1420d67f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d67f0);
    ((Setting*)DAT_1420d67f0)->Destroy();
  } catch (...) {
    throw;
  }
}
