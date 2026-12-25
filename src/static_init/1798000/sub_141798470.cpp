// name: Setting_bDisableNPCAttacks_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69f8 is the setting "bDisableNPCAttacks:Combat")
// Static-init thunk: seed SettingT<INISettingCollection> global, register with INI collection, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b69f8;

extern "C" void sub_141798470() {
  try {
    DAT_1420b69f8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b69f8);
    ((Setting*)&DAT_1420b69f8)->Destroy();
  } catch (...) {
    throw;
  }
}
