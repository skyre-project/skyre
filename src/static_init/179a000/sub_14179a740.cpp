// name: Setting_fAimDownDegrees_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70d8 is the setting "fAimDownDegrees:Combat")
// sub_14179a740: init SettingT<INISettingCollection> global, dispatch vslot+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b70d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179a740(void) {
  try {
    DAT_1420b70d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b70d8);
    ((Setting*)&DAT_1420b70d8)->Destroy();
  } catch (...) {
    throw;
  }
}
