// name: Setting_uiInitialCacheSize_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c90 is the setting "uiInitialCacheSize:Audio")
// sub_141797470: init INISettingCollection setting global, dispatch via vtable+0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5c90;

extern "C" void sub_141797470() {
  try {
    DAT_1420b5c90 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5c90);
    ((Setting*)&DAT_1420b5c90)->Destroy();
  } catch (...) {
    throw;
  }
}
