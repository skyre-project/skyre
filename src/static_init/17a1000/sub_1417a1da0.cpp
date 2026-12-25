// name: Setting_fMountedAttackRange_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e60 is the setting "fMountedAttackRange:Combat")
// sub_1417a1da0: store vtable ptr into DAT_1420b9e60, dispatch via returned object's vtable slot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9e60;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1da0() {
  try {
    DAT_1420b9e60 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9e60);
    ((Setting*)&DAT_1420b9e60)->Destroy();
  } catch (...) {
    throw;
  }
}
