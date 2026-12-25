// name: Setting_fFindClosestEdgesRadius_BSPathing_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d40 is the setting "fFindClosestEdgesRadius:BSPathing")
// sub_1417b5b60: store SettingT<INISettingCollection> vftable into global, call virtual +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3d40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5b60(void) {
  try {
    DAT_1420d3d40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d3d40);
    ((Setting*)&DAT_1420d3d40)->Destroy();
  } catch (...) {
    throw;
  }
}
