// name: Setting_bCutDoors_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3250 is the setting "bCutDoors:Pathfinding")
// sub_14178db20: init global SettingT<INISettingCollection> vtable ptr, call virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3250;

extern "C" void sub_14178db20() {
  try {
    bCutDoors = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&bCutDoors);
    ((Setting*)&bCutDoors)->Destroy();
  } catch (...) {
    throw;
  }
}
