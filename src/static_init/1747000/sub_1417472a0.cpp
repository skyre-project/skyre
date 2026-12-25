// name: Setting_bLaserSights_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b2f0 is the setting "bLaserSights:Combat")
// sub_1417472a0: set INI setting-collection vtable on global, call vslot+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b2f0;

extern "C" void sub_1417472a0() {
  try {
    DAT_14207b2f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207b2f0);
    ((Setting*)&DAT_14207b2f0)->Destroy();
  } catch (...) {
    throw;
  }
}
