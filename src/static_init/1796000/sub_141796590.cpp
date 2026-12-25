// name: Setting_sCopyProtectionMessage_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f78 is the setting "sCopyProtectionMessage:CopyProtectionStrings")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5f78;

extern "C" void sub_141796590(void) {
  try {
    DAT_1420b5f78 = SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting((void*)&DAT_1420b5f78);
    ((Setting*)&DAT_1420b5f78)->Destroy();
  } catch (...) {
    throw;
  }
}
