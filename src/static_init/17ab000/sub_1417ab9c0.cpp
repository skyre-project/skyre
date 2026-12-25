// name: Setting_fUIRaceSexLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc110 is the setting "fUIRaceSexLightRadius:Interface")
// sub_1417ab9c0: init SettingT<INISettingCollection> global vtable, call getter + vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc110;

extern "C" void sub_1417ab9c0() {
  try {
    DAT_1420bc110 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc110);
    ((Setting*)&DAT_1420bc110)->Destroy();
  } catch (...) {
    throw;
  }
}
