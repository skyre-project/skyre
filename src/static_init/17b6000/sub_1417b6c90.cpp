// name: Setting_fDefaultStaticAvoidNodeRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4498 is the setting "fDefaultStaticAvoidNodeRadius:Pathfinding")
// sub_1417b6c90: stores vtable into DAT_1420d4498, calls getter + vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4498;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6c90() {
  try {
    DAT_1420d4498 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4498);
    ((Setting*)&DAT_1420d4498)->Destroy();
  } catch (...) {
    throw;
  }
}
