// name: Setting_fGamepadLookAccelSec_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8518 is the setting "fGamepadLookAccelSec:Controls")
// sub_14179eb30: installs SettingT<INISettingCollection> vftable into global, calls virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8518;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179eb30() {
  try {
    DAT_1420b8518 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b8518);
    ((Setting*)&DAT_1420b8518)->Destroy();
  } catch (...) {
    throw;
  }
}
