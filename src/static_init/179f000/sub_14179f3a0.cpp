// name: Setting_fMouseHeadingXScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8488 is the setting "fMouseHeadingXScale:Controls")
// Static-init thunk: stores INISettingCollection vtable into DAT_1420b8488, calls vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b8488;

extern "C" void sub_14179f3a0() {
  try {
    DAT_1420b8488 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8488);
    ((Setting*)&DAT_1420b8488)->Destroy();
  } catch (...) {
    throw;
  }
}
