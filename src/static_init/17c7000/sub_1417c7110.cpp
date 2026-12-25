// name: Setting_bCompileOnRender_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9678 is the setting "bCompileOnRender:Display")
// sub_1417c7110: install SettingT<INISettingCollection> vtable in global, virtual call on singleton, release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d9678;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c7110(void) {
  try {
    DAT_1420d9678 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d9678);
    ((Setting*)&DAT_1420d9678)->Destroy();
  } catch (...) {
    throw;
  }
}
