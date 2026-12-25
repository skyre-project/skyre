// name: Setting_fMapLocalGamepadPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc308 is the setting "fMapLocalGamepadPanSpeed:MapMenu")
// sub_1417abe40: store SettingT<INISettingCollection> vftable into global, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc308;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417abe40() {
  try {
    DAT_1420bc308 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc308);
    ((Setting*)&DAT_1420bc308)->Destroy();
  } catch (...) {
    throw;
  }
}
