// name: Setting_fTotalDisplacementThresholdRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4450 is the setting "fTotalDisplacementThresholdRadiusMult:Pathfinding")
// sub_1417b6ce0: store vtable ptr into global, virtual-call singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4450;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6ce0() {
  try {
    DAT_1420d4450 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4450);
    ((Setting*)&DAT_1420d4450)->Destroy();
  } catch (...) {
    throw;
  }
}
