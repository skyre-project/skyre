// name: Setting_fINIDetectDoorsForPathingTime_Pathing_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7038 is the setting "fINIDetectDoorsForPathingTime:Pathing")
// sub_14179a3a0: sets DAT_1420b7038 vptr to SettingT<INISettingCollection> vftable, calls singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7038;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179a3a0() {
  try {
    DAT_1420b7038 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7038);
    ((Setting*)&DAT_1420b7038)->Destroy();
  } catch (...) {
    throw;
  }
}
