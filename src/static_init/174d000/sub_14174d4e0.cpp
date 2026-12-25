// name: Setting_fGravMult_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e238 is the setting "fGravMult:Cart")
// sub_14174d4e0: install vtable into global, call getter, vfunc +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e238;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d4e0(void) {
  try {
    DAT_14209e238 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_14209e238);
    ((Setting*)&DAT_14209e238)->Destroy();
  } catch (...) {
    throw;
  }
}
