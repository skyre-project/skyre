// name: Setting_fMostCommonProjectileCollisionRadius2_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94a0 is the setting "fMostCommonProjectileCollisionRadius2:Combat")
// sub_1417a0890: store INISettingCollection vtable into global, call getter, vcall slot +0x10, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b94a0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a0890() {
  try {
    DAT_1420b94a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420b94a0);
    ((Setting*)&DAT_1420b94a0)->Destroy();
  } catch (...) {
    throw;
  }
}
