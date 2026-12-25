// name: Setting_fLinearRadiusMult_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ada8 is the setting "fLinearRadiusMult:bLightAttenuation")
// sub_1417463b0: init static Setting global vtable ptr, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ada8;

extern "C" void sub_1417463b0() {
  try {
    DAT_14207ada8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207ada8);
    ((Setting*)&DAT_14207ada8)->Destroy();
  } catch (...) {
    throw;
  }
}
