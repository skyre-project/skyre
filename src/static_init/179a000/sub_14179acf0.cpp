// name: Setting_bAllowDragonFlightLocationDiscovery_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7228 is the setting "bAllowDragonFlightLocationDiscovery:GamePlay")
// sub_14179acf0: store vtable into DAT_1420b7228, virtual call on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7228;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179acf0() {
  try {
    DAT_1420b7228 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7228);
    ((Setting*)&DAT_1420b7228)->Destroy();
  } catch (...) {
    throw;
  }
}
