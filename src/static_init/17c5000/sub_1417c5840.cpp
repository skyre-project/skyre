// name: Setting_bEnableSnowRimLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e30 is the setting "bEnableSnowRimLighting:Display")
// sub_1417c5840: stores the INISettingCollection SettingT vtable into DAT_1420d8e30, then calls vfunc+0x10 on sub_14019d780()'s result and sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420d8e30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5840(void) {
  try {
    DAT_1420d8e30 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8e30);
    ((Setting*)&DAT_1420d8e30)->Destroy();
  } catch (...) {
    throw;
  }
}
