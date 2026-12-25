// name: Setting_bBackgroundInitializeGeometryDecals_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b2ef8 is the setting "bBackgroundInitializeGeometryDecals:Decals")
// Stores SettingT<INISettingCollection> vftable into a global, calls virtual method on sub_14019d780() result, then destroys the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b2ef8;

extern "C" void sub_14178d1a0(void) {
  try {
    DAT_1420b2ef8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b2ef8);
    ((Setting*)&DAT_1420b2ef8)->Destroy();
  } catch (...) {
    throw;
  }
}
