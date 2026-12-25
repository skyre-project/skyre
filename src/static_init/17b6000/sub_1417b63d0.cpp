// name: Setting_fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4100 is the setting "fAvoidPreferredTriangleCrossingMultiplier:Pathfinding")
// sub_1417b63d0: installs INISettingCollection vtable into DAT_1420d4100, calls virtual slot +0x10 on the getter result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4100;

extern "C" void sub_1417b63d0() {
  try {
    DAT_1420d4100 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4100);
    ((Setting*)&DAT_1420d4100)->Destroy();
  } catch (...) {
    throw;
  }
}
