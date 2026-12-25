// name: Setting_fLookTimeNormalizingFloorFramerate_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8608 is the setting "fLookTimeNormalizingFloorFramerate:Controls")
// Install INISettingCollection vtable in global, dispatch vfunc+0x10 on singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8608;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14179f210(void) {
  try {
    DAT_1420b8608 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8608);
    ((Setting*)&DAT_1420b8608)->Destroy();
  } catch (...) {
    throw;
  }
}
