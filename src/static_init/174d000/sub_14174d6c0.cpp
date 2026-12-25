// name: Setting_fHorsePivotZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e100 is the setting "fHorsePivotZ:Cart")
// sub_14174d6c0: set SettingT<INISettingCollection> vtable into global, invoke collection vfunc +0x10 on it, then release the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e100;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d6c0(void) {
  try {
    DAT_14209e100 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14209e100);
    ((Setting*)&DAT_14209e100)->Destroy();
  } catch (...) { throw; }
}
