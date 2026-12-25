// name: Setting_bUseNewTerrainSystem_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3370 is the setting "bUseNewTerrainSystem:TerrainManager")
// sub_14178e510: init INI setting global with SettingT vtable, call singleton vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3370;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178e510(void) {
  try {
    DAT_1420b3370 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b3370);
    ((Setting*)&DAT_1420b3370)->Destroy();
  } catch (...) {
    throw;
  }
}
