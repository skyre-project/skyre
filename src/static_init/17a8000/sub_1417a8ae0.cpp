// name: Setting_fUILogoModel_AutoRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb500 is the setting "fUILogoModel_AutoRotateSpeed:Interface")
// sub_1417a8ae0: set global vtable ptr, call factory, invoke vfunc+0x10 on result with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb500;

extern "C" void sub_1417a8ae0() {
  try {
    DAT_1420bb500 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb500);
    ((Setting*)&DAT_1420bb500)->Destroy();
  } catch (...) {
    throw;
  }
}
