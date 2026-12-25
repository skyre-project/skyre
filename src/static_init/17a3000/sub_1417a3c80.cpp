// name: Setting_fCameraCasterTargetSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba430 is the setting "fCameraCasterTargetSize:Camera")
// sub_1417a3c80: stores SettingT<INISettingCollection> vftable into DAT_1420ba430, dispatches through the getter's vtable slot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba430;

extern "C" void sub_1417a3c80() {
  try {
    DAT_1420ba430 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba430);
    ((Setting*)&DAT_1420ba430)->Destroy();
  } catch (...) {
    throw;
  }
}
