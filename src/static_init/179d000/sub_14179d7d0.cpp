// name: Setting_fProcessListsUpdateTimeMin_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fb0 is the setting "fProcessListsUpdateTimeMin:General")
// Static-init thunk: set SettingT<INISettingCollection> vptr global, register via getter vfunc, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7fb0;

extern "C" void sub_14179d7d0() {
  try {
    DAT_1420b7fb0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7fb0);
    ((Setting*)&DAT_1420b7fb0)->Destroy();
  } catch (...) {
    throw;
  }
}
