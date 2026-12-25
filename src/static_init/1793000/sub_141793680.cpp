// name: Setting_sSaveGameScreenshotName_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b53f0 is the setting "sSaveGameScreenshotName")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b53f0;

extern "C" void sub_141793680() {
  try {
    DAT_1420b53f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b53f0);
    ((Setting*)&DAT_1420b53f0)->Destroy();
  } catch (...) {
    throw;
  }
}
