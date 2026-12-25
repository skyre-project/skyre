// name: Setting_fProcessListsUpdateLowFrameRate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fc8 is the setting "fProcessListsUpdateLowFrameRate:General")
// Stores SettingT<INISettingCollection> vtable in global, calls factory and vfunc+0x10, then releases the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7fc8;

extern "C" void sub_14179d730(void) {
  try {
    DAT_1420b7fc8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7fc8);
    ((Setting*)&DAT_1420b7fc8)->Destroy();
  } catch (...) {
    throw;
  }
}
