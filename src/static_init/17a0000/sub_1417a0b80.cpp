// name: Setting_bVATSProjectileDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94d0 is the setting "bVATSProjectileDebug:Combat")
// sub_1417a0b80: store SettingT<INISettingCollection> vtable to global, call getter, virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b94d0;

extern "C" void sub_1417a0b80(void) {
  try {
    DAT_1420b94d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b94d0);
    ((Setting*)&DAT_1420b94d0)->Destroy();
  } catch (...) {
    throw;
  }
}
