// name: Setting_bDebugCombatUnreachableLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f18 is the setting "bDebugCombatUnreachableLocations:Combat")
// sub_141790d70: store vtable into DAT_1420b3f18, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b3f18).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3f18;

extern "C" void sub_141790d70() {
  try {
    DAT_1420b3f18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3f18);
    ((Setting*)&DAT_1420b3f18)->Destroy();
  } catch (...) {
    throw;
  }
}
