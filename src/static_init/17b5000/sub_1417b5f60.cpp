// name: Setting_fMinTimeToNextPoint_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3ee8 is the setting "fMinTimeToNextPoint:Pathfinding")
// sub_1417b5f60: static-init thunk; stores vftable into DAT_1420d3ee8, calls getter and vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3ee8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b5f60(void) {
  try {
    DAT_1420d3ee8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d3ee8);
    ((Setting*)&DAT_1420d3ee8)->Destroy();
  } catch (...) {
    throw;
  }
}
