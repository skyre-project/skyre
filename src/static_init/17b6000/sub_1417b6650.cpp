// name: Setting_fMaxFitnessMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4198 is the setting "fMaxFitnessMultiplier:Pathfinding")
// sub_1417b6650: store SettingT<INISettingCollection> vftable into global, virtual-call on singleton, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4198;

extern "C" void sub_1417b6650(void) {
  try {
    DAT_1420d4198 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4198);
    ((Setting*)&DAT_1420d4198)->Destroy();
  } catch (...) {
    throw;
  }
}
