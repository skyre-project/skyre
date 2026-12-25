// name: Setting_fFirstPersonSittingAngleLimit_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba078 is the setting "fFirstPersonSittingAngleLimit:Camera")
// sub_1417a33a0: set INISettingCollection vtable in global, virtual +0x10 on getter result, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba078;
extern "C" void sub_1417a33a0(void) {
  try {
    DAT_1420ba078 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba078);
    ((Setting*)&DAT_1420ba078)->Destroy();
  } catch (...) {
    throw;
  }
}
