// name: Setting_sHarnessBoneCart_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e220 is the setting "sHarnessBoneCart:Cart")
// sub_14174d940: init SettingT<INISettingCollection> global, register via collection vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_14209e220[];
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d940() {
  try {
    *(void**)DAT_14209e220 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_14209e220);
    ((Setting*)DAT_14209e220)->Destroy();
  } catch (...) {
    throw;
  }
}
