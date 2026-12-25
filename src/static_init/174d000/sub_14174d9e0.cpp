// name: Setting_sHarnessBoneRight_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e208 is the setting "sHarnessBoneRight:Cart")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14209e208;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14174d9e0() {
  try {
    DAT_14209e208 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e208);
    ((Setting*)&DAT_14209e208)->Destroy();
  } catch (...) {
    throw;
  }
}
