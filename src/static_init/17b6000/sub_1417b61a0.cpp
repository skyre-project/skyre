// name: Setting_iFindMaxSpeedMinIterationCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3fb8 is the setting "iFindMaxSpeedMinIterationCount:Pathfinding")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3fb8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b61a0() {
  try {
    DAT_1420d3fb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420d3fb8);
    ((Setting*)&DAT_1420d3fb8)->Destroy();
  } catch (...) {
    throw;
  }
}
