// name: Setting_fFreezeDirectionDefaultAngleThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8138 is the setting "fFreezeDirectionDefaultAngleThreshold:Controls")
// sub_14179dc50: static-init thunk; sets SettingT<INISettingCollection> vptr into global, registers it via singleton vcall, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8138;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179dc50() {
  try {
    Setting_fFreezeDirectionDefaultAngleThreshold_Controls = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fFreezeDirectionDefaultAngleThreshold_Controls);
    ((Setting*)&Setting_fFreezeDirectionDefaultAngleThreshold_Controls)->Destroy();
  } catch (...) {
    throw;
  }
}
