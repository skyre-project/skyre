// name: Setting_fMotionFeedbackMinSpeed_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fd8 is the setting "fMotionFeedbackMinSpeed:Animation")
// sub_14179a490: stores SettingT<INISettingCollection> vtable into global, calls vfunc +0x10 on singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6fd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179a490(void) {
  try {
    DAT_1420b6fd8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6fd8);
    ((Setting*)&DAT_1420b6fd8)->Destroy();
  } catch (...) {
    throw;
  }
}
