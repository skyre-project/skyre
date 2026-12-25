// name: Setting_fPlayerFlyingMountFastBaseTargetSpeed_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7530 is the setting "fPlayerFlyingMountFastBaseTargetSpeed:GENERAL")
// sub_14179c430: set global vtable ptr, call getter, virtual dispatch slot 0x10, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_1420b7530;

extern "C" void sub_14179c430() {
  try {
    DAT_1420b7530 = (void**)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7530);
    ((Setting*)&DAT_1420b7530)->Destroy();
  } catch (...) {
    throw;
  }
}
