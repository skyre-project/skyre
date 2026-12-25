// name: Setting_fMapWorldTargetTransitionTime_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc540 is the setting "fMapWorldTargetTransitionTime")
// sub_1417ac610: store SettingT<INISettingCollection> vftable into global, call getter, vcall slot +0x10 on result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc540;

extern "C" void sub_1417ac610(void) {
  try {
    DAT_1420bc540 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc540);
    ((Setting*)&DAT_1420bc540)->Destroy();
  } catch (...) {
    throw;
  }
}
