// name: Setting_bDebugCombatArea_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f00 is the setting "bDebugCombatArea:Combat")
// sub_141790c80: store vftable into DAT_1420b3f00, call getter, virtual slot 0x10 on result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420b3f00;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141790c80() {
  try {
    DAT_1420b3f00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3f00);
    ((Setting*)&DAT_1420b3f00)->Destroy();
  } catch (...) {
    throw;
  }
}
