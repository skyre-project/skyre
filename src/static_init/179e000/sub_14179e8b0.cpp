// name: Setting_fDialogueSoftStopAngle1P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8668 is the setting "fDialogueSoftStopAngle1P:Controls")
// sub_14179e8b0: stores vtable 0x1417ee3f8 into DAT_1420b8668, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8668;

extern "C" void sub_14179e8b0() {
  try {
    DAT_1420b8668 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8668);
    ((Setting*)&DAT_1420b8668)->Destroy();
  } catch (...) {
    throw;
  }
}
