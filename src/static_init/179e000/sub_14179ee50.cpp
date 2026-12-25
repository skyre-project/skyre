// name: Setting_fLookGraphCoefficient2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84d0 is the setting "fLookGraphCoefficient2:Controls")
// sub_14179ee50: stores SettingT<INISettingCollection> vptr into global, calls collection vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b84d0;

extern "C" void sub_14179ee50(void) {
  try {
    DAT_1420b84d0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b84d0);
    ((Setting*)&DAT_1420b84d0)->Destroy();
  } catch (...) {
    throw;
  }
}
