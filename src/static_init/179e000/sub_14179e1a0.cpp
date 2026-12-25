// name: Setting_bApplyPitchToExtractedMotion_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8270 is the setting "bApplyPitchToExtractedMotion:Animation")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b8270, dispatches via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8270;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179e1a0() {
  try {
    DAT_1420b8270 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8270);
    ((Setting*)&DAT_1420b8270)->Destroy();
  } catch (...) {
    throw;
  }
}
