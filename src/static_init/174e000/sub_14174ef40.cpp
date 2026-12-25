// name: Setting_fSunGlareSize_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8e0 is the setting "fSunGlareSize:Weather")
// sub_14174ef40: stores vtable into DAT_14209e8e0, registers it via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e8e0;

extern "C" void sub_14174ef40() {
  try {
    DAT_14209e8e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e8e0);
    ((Setting*)&DAT_14209e8e0)->Destroy();
  } catch (...) {
    throw;
  }
}
