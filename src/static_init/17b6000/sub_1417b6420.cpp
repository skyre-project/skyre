// name: Setting_fAvoidPreferredTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40e8 is the setting "fAvoidPreferredTriangleMultiplier:Pathfinding")
// Sets Setting vtable on global, calls mgr->vfunc+0x10(mgr,&global), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d40e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417b6420() {
  try {
    DAT_1420d40e8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d40e8);
    ((Setting*)&DAT_1420d40e8)->Destroy();
  } catch (...) {
    throw;
  }
}
