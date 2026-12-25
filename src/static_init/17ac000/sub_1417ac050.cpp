// name: Setting_fMapTransitionSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc370 is the setting "fMapTransitionSpeed:MapMenu")
// sub_1417ac050: store vtable into global, vcall slot+0x10 on factory result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc370;

extern "C" void sub_1417ac050(void) {
  try {
    DAT_1420bc370 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc370);
    ((Setting*)&DAT_1420bc370)->Destroy();
  } catch (...) {
    throw;
  }
}
