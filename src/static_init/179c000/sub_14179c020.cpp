// name: Setting_fFlyingMountLandingRequestTimer_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75a8 is the setting "fFlyingMountLandingRequestTimer:GENERAL")
// sub_14179c020: store INI setting vtable into global, virtual-dispatch on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b75a8;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c020(void) {
  try {
    DAT_1420b75a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b75a8);
    ((Setting*)&DAT_1420b75a8)->Destroy();
  } catch (...) {
    throw;
  }
}
