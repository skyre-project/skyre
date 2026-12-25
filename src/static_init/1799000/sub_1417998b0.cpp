// name: Setting_bPlayerAlwaysStaggered_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e60 is the setting "bPlayerAlwaysStaggered:Combat")
// Initializes global INI setting object (vptr store), calls virtual on sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6e60;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417998b0(void) {
  try {
    DAT_1420b6e60 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6e60);
    ((Setting*)&DAT_1420b6e60)->Destroy();
  } catch (...) {
    throw;
  }
}
