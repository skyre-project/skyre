// name: Setting_fFindMaxSpeedMinParamIncrementPercent_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3fd0 is the setting "fFindMaxSpeedMinParamIncrementPercent:Pathfinding")
// sub_1417b6150: store SettingT vtable into DAT_1420d3fd0, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d3fd0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3fd0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b6150() {
  try {
    DAT_1420d3fd0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d3fd0);
    ((Setting*)&DAT_1420d3fd0)->Destroy();
  } catch (...) {
    throw;
  }
}
