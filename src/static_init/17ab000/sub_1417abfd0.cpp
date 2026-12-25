// name: Setting_fMapLocalMouseZoomSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2f0 is the setting "fMapLocalMouseZoomSpeed:MapMenu")
// sub_1417abfd0: store vftable into DAT_1420bc2f0, virtual dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420bc2f0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc2f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417abfd0() {
  try {
    DAT_1420bc2f0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc2f0);
    ((Setting*)&DAT_1420bc2f0)->Destroy();
  } catch (...) {
    throw;
  }
}
