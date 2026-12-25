// name: Setting_fSunBaseSize_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8c8 is the setting "fSunBaseSize:Weather")
// Stores vtable into global INI setting slot, calls singleton vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e8c8;

extern "C" void sub_14174eea0(void) {
  try {
    DAT_14209e8c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e8c8);
    ((Setting*)&DAT_14209e8c8)->Destroy();
  } catch (...) {
    throw;
  }
}
