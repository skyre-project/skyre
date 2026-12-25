// name: Setting_fJumpAnimDelay_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6968 is the setting "fJumpAnimDelay:HAVOK")
// sub_141799060: static init of SettingT<INISettingCollection> global; registers via collection vfunc+0x10.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6968;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799060() {
  try {
    DAT_1420b6968 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6968);
    ((Setting*)&DAT_1420b6968)->Destroy();
  } catch (...) {
    throw;
  }
}
