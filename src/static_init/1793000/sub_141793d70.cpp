// name: Setting_sSaveGameGameVersionOutdated_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5558 is the setting "sSaveGameGameVersionOutdated:SaveGame")
// sub_141793d70: set DAT_1420b5558 vtable, call getter, vfunc +0x10 on result, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5558;

extern "C" void sub_141793d70(void) {
  try {
    DAT_1420b5558 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420b5558);
    ((Setting*)&DAT_1420b5558)->Destroy();
  } catch (...) {
    throw;
  }
}
