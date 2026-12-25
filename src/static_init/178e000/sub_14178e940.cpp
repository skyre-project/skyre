// name: Setting_bKeepLowDetailTerrain_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3448 is the setting "bKeepLowDetailTerrain:TerrainManager")
// sub_14178e940: stores SettingT<INISettingCollection> vtable into DAT_1420b3448, calls the singleton's virtual +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3448;

extern "C" void sub_14178e940() {
  try {
    DAT_1420b3448 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3448);
    ((Setting*)&DAT_1420b3448)->Destroy();
  } catch (...) {
    throw;
  }
}
