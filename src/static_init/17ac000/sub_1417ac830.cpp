// name: Setting_fMapMenuOverlayNormalStrength_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5b8 is the setting "fMapMenuOverlayNormalStrength:MapMenu")
// sub_1417ac830: store SettingT<INISettingCollection> vtable into DAT_1420bc5b8, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bc5b8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc5b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac830() {
  try {
    DAT_1420bc5b8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc5b8);
    ((Setting*)&DAT_1420bc5b8)->Destroy();
  } catch (...) {
    throw;
  }
}
