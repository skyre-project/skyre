// name: Setting_bDebugCombat_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d28 is the setting "bDebugCombat:Combat")
// Stores a vtable into DAT_1420b9d28, calls virtual +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9d28;

extern "C" void sub_1417a1a20() {
  try {
    DAT_1420b9d28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9d28);
    ((Setting*)&DAT_1420b9d28)->Destroy();
  } catch (...) {
    throw;
  }
}
