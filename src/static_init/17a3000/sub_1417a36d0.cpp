// name: Setting_fWorkbenchCameraTranslateX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2c8 is the setting "fWorkbenchCameraTranslateX:Camera")
// sub_1417a36d0: init global vtable ptr, virtual dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba2c8;

extern "C" void sub_1417a36d0() {
  try {
    DAT_1420ba2c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba2c8);
    ((Setting*)&DAT_1420ba2c8)->Destroy();
  } catch (...) {
    throw;
  }
}
