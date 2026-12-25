// name: Setting_bForceLowDetailWater_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d80 is the setting "bForceLowDetailWater:Water")
// sub_1417c20e0: stores SettingT<INISettingCollection> vtable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6d80;

extern "C" void sub_1417c20e0(void) {
  try {
    DAT_1420d6d80 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d6d80);
    ((Setting*)&DAT_1420d6d80)->Destroy();
  } catch (...) {
    throw;
  }
}
