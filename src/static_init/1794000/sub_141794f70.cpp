// name: Setting_bDisplayLODLand_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e28 is the setting "bDisplayLODLand:LOD")
// sub_141794f70: set INI-setting vtable on global, call virtual register on singleton, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5e28;

extern "C" void sub_141794f70(void) {
  try {
    DAT_1420b5e28 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5e28);
    ((Setting*)&DAT_1420b5e28)->Destroy();
  } catch (...) {
    throw;
  }
}
