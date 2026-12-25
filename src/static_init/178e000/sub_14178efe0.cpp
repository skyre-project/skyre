// name: Setting_bReflectLODLand_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3878 is the setting "bReflectLODLand:Water")
// sub_14178efe0: init INI setting global vtable, fetch collection, virtual dispatch, finalize setting
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3878;

extern "C" void sub_14178efe0(void) {
  try {
    DAT_1420b3878 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3878);
    ((Setting*)&DAT_1420b3878)->Destroy();
  } catch (...) {
    throw;
  }
}
