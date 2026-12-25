// name: Setting_bSkipInitializationFlows_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b62f0 is the setting "bSkipInitializationFlows:MESSAGES")
// sub_141795470: init SettingT<INISettingCollection> global vtable, invoke getter + virtual +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b62f0;

extern "C" void sub_141795470() {
  try {
    DAT_1420b62f0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b62f0);
    ((Setting*)&DAT_1420b62f0)->Destroy();
  } catch (...) {
    throw;
  }
}
