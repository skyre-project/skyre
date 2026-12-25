// name: Setting_fIronSightsZoomDefault_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77c0 is the setting "fIronSightsZoomDefault:Combat")
// Stores a vtable pointer into DAT_1420b77c0, calls the vfunc+0x10 on sub_14019d780's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b77c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179d090(void) {
  try {
    DAT_1420b77c0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b77c0);
    ((Setting*)&DAT_1420b77c0)->Destroy();
  } catch (...) {
    throw;
  }
}
