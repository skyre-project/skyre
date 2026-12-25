// name: Setting_fMotionFeedbackMinTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ff0 is the setting "fMotionFeedbackMinTime:Animation")
// sub_14179a530: set global vtable slot, call vfunc+0x10 on sub_14019d780() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6ff0;

namespace {
struct Cleanup {
  ~Cleanup() { ((Setting*)&DAT_1420b6ff0)->Destroy(); }
};
}

extern "C" void sub_14179a530() {
  Cleanup c;
  DAT_1420b6ff0 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b6ff0);
}
