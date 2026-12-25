// name: Setting_iMaxViewCasterPicksHavok_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e508 is the setting "iMaxViewCasterPicksHavok:Interface")
// sets DAT_14209e508 to the INISettingCollection vtable, then calls the getter's vfunc +0x10 and sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e508;

extern "C" void sub_14174df00(void) {
  try {
    Setting_iMaxViewCasterPicksHavok_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_iMaxViewCasterPicksHavok_Interface);
    ((Setting*)&Setting_iMaxViewCasterPicksHavok_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
