// name: Setting_fDynamicDOFBlurMultiplierMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8f0 is the setting "fDynamicDOFBlurMultiplierMax:Display")
// sub_1417ad160: store SettingT<INISettingCollection> vtable into global, call virtual init on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc8f0;

extern "C" void sub_1417ad160() {
  try {
    DAT_1420bc8f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc8f0);
    ((Setting*)&DAT_1420bc8f0)->Destroy();
  } catch (...) {
    throw;
  }
}
