// name: Setting_fRotateTowardsPathThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e58 is the setting "fRotateTowardsPathThreshold:Pathfinding")
// Stores SettingT<INISettingCollection> vtable into a global, registers it via the manager's vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3e58;

extern "C" void sub_1417b5fb0(void) {
  try {
    Setting_fRotateTowardsPathThreshold_Pathfinding = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&Setting_fRotateTowardsPathThreshold_Pathfinding);
    ((Setting*)&Setting_fRotateTowardsPathThreshold_Pathfinding)->Destroy();
  } catch (...) {
    throw;
  }
}
