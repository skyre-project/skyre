// name: Setting_fMapWorldHeightAdjustmentForce_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc418 is the setting "fMapWorldHeightAdjustmentForce:MapMenu")
// sub_1417ac0a0: store vtable to DAT_1420bc418, vcall on sub_14019d780() result, then sub_140fc2320(&DAT_1420bc418)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc418;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac0a0(void) {
  try {
    DAT_1420bc418 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc418);
    ((Setting*)&DAT_1420bc418)->Destroy();
  } catch (...) {
    throw;
  }
}
