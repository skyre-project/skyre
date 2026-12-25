// name: Setting_bVolumetricLightingDisableInterior_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7120 is the setting "bVolumetricLightingDisableInterior:Display")
// Stores vtable ptr into DAT_1420d7120, dispatches via returned object's vtable slot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7120;

extern "C" void sub_1417c2340(void) {
  try {
    DAT_1420d7120 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7120);
    ((Setting*)&DAT_1420d7120)->Destroy();
  } catch (...) {
    throw;
  }
}
