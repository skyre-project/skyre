// name: Setting_uLockedTerrainLOD_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3460 is the setting "uLockedTerrainLOD:MapMenu")
// sub_14178eb70: init INI setting global vtable, virtual-dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3460;

extern "C" void sub_14178eb70(void) {
  try {
    DAT_1420b3460 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3460);
    ((Setting*)&DAT_1420b3460)->Destroy();
  } catch (...) {
    throw;
  }
}
