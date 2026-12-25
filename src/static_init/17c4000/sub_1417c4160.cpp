// name: Setting_uIBLFLateralRepeat_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8628 is the setting "uIBLFLateralRepeat:Display")
// sub_1417c4160: stores SettingT<INISettingCollection> vftable into a global, calls getter and vfunc slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8628;

extern "C" void sub_1417c4160(void) {
  try {
    DAT_1420d8628 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8628);
    ((Setting*)&DAT_1420d8628)->Destroy();
  } catch (...) {
    throw;
  }
}
