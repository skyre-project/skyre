// name: Setting_bDebugCombatTargetLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d58 is the setting "bDebugCombatTargetLocations:Combat")
// sub_1417a1ac0: sets DAT_1420b9d58 to SettingT<INISettingCollection> vftable, registers it via factory object vcall and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9d58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1ac0(void)
{
  try {
    DAT_1420b9d58 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9d58);
    ((Setting*)&DAT_1420b9d58)->Destroy();
  } catch (...) {
    throw;
  }
}
