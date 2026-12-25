// name: Setting_bDebugCombatAttackRange_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f60 is the setting "bDebugCombatAttackRange:Combat")
// sub_141790cd0: store vtable into DAT_1420b3f60, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420b3f60).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3f60;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141790cd0(void) {
  try {
    DAT_1420b3f60 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3f60);
    ((Setting*)&DAT_1420b3f60)->Destroy();
  } catch (...) {
    throw;
  }
}
