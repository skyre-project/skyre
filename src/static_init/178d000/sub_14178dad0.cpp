// name: Setting_bBackgroundNavmeshUpdate_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3208 is the setting "bBackgroundNavmeshUpdate:Pathfinding")
// sub_14178dad0: set global vtable ptr, vcall getter result at +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3208;

extern "C" void sub_14178dad0(void) {
  try {
    DAT_1420b3208 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3208);
    ((Setting*)&DAT_1420b3208)->Destroy();
  } catch (...) {
    throw;
  }
}
