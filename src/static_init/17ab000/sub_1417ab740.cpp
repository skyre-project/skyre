// name: Setting_fUIRaceSexLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1d0 is the setting "fUIRaceSexLight2Radius:Interface")
// Stores SettingT<INISettingCollection> vftable into DAT_1420bc1d0, calls singleton vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc1d0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab740() {
  try {
    DAT_1420bc1d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc1d0);
    ((Setting*)&DAT_1420bc1d0)->Destroy();
  } catch (...) {
    throw;
  }
}
