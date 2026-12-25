// name: Setting_fDecapInitialSpeed_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6dd0 is the setting "fDecapInitialSpeed:Combat")
// Stores SettingT<INISettingCollection> vftable into global, calls factory, virtual-dispatches slot +0x10 on result, then calls cleanup on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6dd0;

extern "C" void sub_141798de0(void) {
  try {
    DAT_1420b6dd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6dd0);
    ((Setting*)&DAT_1420b6dd0)->Destroy();
  } catch (...) {
    throw;
  }
}
