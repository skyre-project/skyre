// name: Setting_fMaxDistFromPathRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e88 is the setting "fMaxDistFromPathRadiusMult:Pathfinding")
// sub_1417b5e20: store SettingT vtable into DAT_1420d3e88, virtual-call via sub_14019d780 result, then sub_140fc2320(&DAT_1420d3e88)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d3e88[];

extern "C" void sub_1417b5e20(void) {
  try {
    *(void**)DAT_1420d3e88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d3e88);
    ((Setting*)DAT_1420d3e88)->Destroy();
  } catch (...) {
    throw;
  }
}
