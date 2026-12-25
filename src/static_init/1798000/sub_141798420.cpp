// name: Setting_bDisableHeadTracking_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a88 is the setting "bDisableHeadTracking:HeadTracking")
// Sets the INISettingCollection setting-vtable global, dispatches its virtual +0x10 on the singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6a88;

extern "C" void sub_141798420(void) {
  try {
    DAT_1420b6a88 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6a88);
    ((Setting*)&DAT_1420b6a88)->Destroy();
  } catch (...) {
    throw;
  }
}
