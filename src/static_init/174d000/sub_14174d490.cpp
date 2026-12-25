// name: Setting_fFriction_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e250 is the setting "fFriction:Cart")
// sub_14174d490: store SettingT<INISettingCollection> vtable into global, call getter, vfunc +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e250;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d490(void) {
  try {
    DAT_14209e250 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e250);
    ((Setting*)&DAT_14209e250)->Destroy();
  } catch (...) {
    throw;
  }
}
