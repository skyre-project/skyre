// name: Setting_bDebugCombatGroups_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9788 is the setting "bDebugCombatGroups:Combat")
// sub_1417a1490: install SettingT<INISettingCollection> vtable into global, call getter, vcall slot 0x10, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9788;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1490() {
  try {
    DAT_1420b9788 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b9788);
    ((Setting*)&DAT_1420b9788)->Destroy();
  } catch (...) {
    throw;
  }
}
