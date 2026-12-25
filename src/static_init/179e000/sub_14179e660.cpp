// name: Setting_bSixaxisAimingRespectsFOV_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8908 is the setting "bSixaxisAimingRespectsFOV:Controls")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b8908, invokes virtual slot 0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8908;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179e660(void) {
  try {
    Setting_bSixaxisAimingRespectsFOV_Controls = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_bSixaxisAimingRespectsFOV_Controls);
    ((Setting*)&Setting_bSixaxisAimingRespectsFOV_Controls)->Destroy();
  } catch (...) {
    throw;
  }
}
