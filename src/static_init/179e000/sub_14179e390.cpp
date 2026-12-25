// name: Setting_bEnableSixaxisBowAiming_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88a8 is the setting "bEnableSixaxisBowAiming:Controls")
// SettingT<INISettingCollection> static init: store vtable into global, register via vslot 2, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b88a8;

extern "C" void sub_14179e390() {
  try {
    DAT_1420b88a8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b88a8);
    ((Setting*)&DAT_1420b88a8)->Destroy();
  } catch (...) {
    throw;
  }
}
