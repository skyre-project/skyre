// name: Setting_fGlobalBrightnessBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7628 is the setting "fGlobalBrightnessBoost:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420d7628;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// sub_1417c3940: set global vtable ptr, dispatch slot +0x10 on sub_14019d780() result with &global, then call sub_140fc2320(&global).
extern "C" void sub_1417c3940() {
  try {
    DAT_1420d7628 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7628);
    ((Setting*)&DAT_1420d7628)->Destroy();
  } catch (...) {
    throw;
  }
}
