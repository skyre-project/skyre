// name: Setting_fProjectileDebugDuration_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9470 is the setting "fProjectileDebugDuration:Combat")
// sub_1417a0c90: set off_1420B9470 to SettingT<INISettingCollection> vtable, call factory, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9470;

extern "C" void sub_1417a0c90() {
  try {
    DAT_1420b9470 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b9470);
    ((Setting*)&DAT_1420b9470)->Destroy();
  } catch (...) {
    throw;
  }
}
