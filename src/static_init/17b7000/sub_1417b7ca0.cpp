// name: Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4d78 is the setting "fMaxHeightFromObstacleBoxToToNavmesh:Pathfinding")
// sub_1417b7ca0: store vtable into global, dispatch slot 0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4d78;

extern "C" void sub_1417b7ca0(void) {
  try {
    DAT_1420d4d78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4d78);
    ((Setting*)&DAT_1420d4d78)->Destroy();
  } catch (...) {
    throw;
  }
}
