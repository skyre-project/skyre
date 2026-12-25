// name: Setting_fUpdateDelayNewTargetSecondsMax_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b00 is the setting "fUpdateDelayNewTargetSecondsMax:HeadTracking")
// sub_1417992e0: install vtable ptr into global, vcall on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6b00;

extern "C" void sub_1417992e0() {
  try {
    DAT_1420b6b00 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6b00);
    ((Setting*)&DAT_1420b6b00)->Destroy();
  } catch (...) {
    throw;
  }
}
