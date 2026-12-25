// name: Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3f18 is the setting "fAvoidanceDistanceRadiusMult:Pathfinding")
// sub_1417b5d80: store SettingT<INISettingCollection> vtable into DAT_1420d3f18, virtual-call on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3f18;

extern "C" void sub_1417b5d80() {
  try {
    DAT_1420d3f18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d3f18);
    ((Setting*)&DAT_1420d3f18)->Destroy();
  } catch (...) {
    throw;
  }
}
