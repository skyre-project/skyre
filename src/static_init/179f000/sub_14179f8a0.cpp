// name: Setting_fSubsequentPowerAttackDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8368 is the setting "fSubsequentPowerAttackDelay:Controls")
// sub_14179f8a0: set DAT_1420b8368 to SettingT<INISettingCollection> vtable, dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8368;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179f8a0(void) {
  try {
    Setting_fSubsequentPowerAttackDelay_Controls = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&Setting_fSubsequentPowerAttackDelay_Controls);
    ((Setting*)&Setting_fSubsequentPowerAttackDelay_Controls)->Destroy();
  } catch (...) {
    throw;
  }
}
