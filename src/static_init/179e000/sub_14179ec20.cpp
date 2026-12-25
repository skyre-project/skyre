// name: Setting_fGesturePowerAttackAccelThreshhold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8998 is the setting "fGesturePowerAttackAccelThreshhold:Controls")
// sub_14179ec20: static init thunk; sets DAT_1420b8998 to SettingT<INISettingCollection> vtable, registers it with the INI collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8998;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179ec20() {
  try {
    DAT_1420b8998 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8998);
    ((Setting*)&DAT_1420b8998)->Destroy();
  } catch (...) {
    throw;
  }
}
