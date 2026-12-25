// name: Setting_bEncounterZoneTargetRestrict_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d78 is the setting "bEncounterZoneTargetRestrict:Combat")
// sub_1417a1b40: init global vtable slot, virtual dispatch on sub_14019d780() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9d78;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417a1b40() {
  try {
    DAT_1420b9d78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9d78);
    ((Setting*)&DAT_1420b9d78)->Destroy();
  } catch (...) {
    throw;
  }
}
