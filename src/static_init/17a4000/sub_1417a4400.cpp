// name: Setting_fShoulderDollySpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba670 is the setting "fShoulderDollySpeed:Camera")
// sub_1417a4400: init global SettingT<INISettingCollection> vptr, dispatch via getter's vtable slot +0x10, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420ba670[];
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a4400() {
  try {
    *(void**)DAT_1420ba670 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420ba670);
    ((Setting*)DAT_1420ba670)->Destroy();
  } catch (...) {
    throw;
  }
}
