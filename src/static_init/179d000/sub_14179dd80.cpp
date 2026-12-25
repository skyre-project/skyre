// name: Setting_fSprintAccelerationMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8180 is the setting "fSprintAccelerationMult:Pathfinding")
// sub_14179dd80: set global vptr to SettingT<INISettingCollection>, virtual-call on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void** DAT_1420b8180;

extern "C" void sub_14179dd80() {
  try {
    DAT_1420b8180 = (void**)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8180);
    ((Setting*)&DAT_1420b8180)->Destroy();
  } catch (...) {
    throw;
  }
}
