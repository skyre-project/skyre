// name: Setting_fRThumbDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd98 is the setting "fRThumbDeadzone:Controls")
// sub_1417b1440: init global SettingT<INISettingCollection> vtable slot, call vfunc on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccd98;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b1440() {
  try {
    DAT_1420ccd98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ccd98);
    ((Setting*)&DAT_1420ccd98)->Destroy();
  } catch (...) {
    throw;
  }
}
