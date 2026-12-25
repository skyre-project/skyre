// name: Setting_bEnableSixaxisMagicAiming_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88c0 is the setting "bEnableSixaxisMagicAiming:Controls")
// Initializes the INI setting-collection vtable global, dispatches via factory vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b88c0;

extern "C" void sub_14179e3e0() {
  try {
    DAT_1420b88c0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b88c0);
    ((Setting*)&DAT_1420b88c0)->Destroy();
  } catch (...) {
    throw;
  }
}
