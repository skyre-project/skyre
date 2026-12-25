// name: Setting_fDeathForceCleared_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7050 is the setting "fDeathForceCleared:Combat")
// sub_14179a2b0: stores the SettingT<INISettingCollection> vtable into a global, calls virtual slot 0x10 on the sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7050;

extern "C" void sub_14179a2b0(void) {
  try {
    DAT_1420b7050 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7050);
    ((Setting*)&DAT_1420b7050)->Destroy();
  } catch (...) {
    throw;
  }
}
