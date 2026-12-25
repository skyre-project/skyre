// name: Setting_fLargeActivatePickLength_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4d8 is the setting "fLargeActivatePickLength_G:Interface")
// sub_14174de10: init static Setting object (vptr store), register via virtual call, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e4d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174de10() {
  try {
    Setting_fLargeActivatePickLength_G_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fLargeActivatePickLength_G_Interface);
    ((Setting*)&Setting_fLargeActivatePickLength_G_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
