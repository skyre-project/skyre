// name: Setting_fSprintStopThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b82d8 is the setting "fSprintStopThreshold:Controls")
// Static-init thunk: set INISettingCollection setting vtable into global, register it via singleton vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b82d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f850() {
  try {
    DAT_1420b82d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b82d8);
    ((Setting*)&DAT_1420b82d8)->Destroy();
  } catch (...) {
    throw;
  }
}
