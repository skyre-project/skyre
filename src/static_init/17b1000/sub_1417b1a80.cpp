// name: Setting_bJoblistActiveWait_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ceaa8 is the setting "bJoblistActiveWait:General")
// sub_1417b1a80: init INI setting global vtable, dispatch vfunc+0x10 on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ceaa8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b1a80(void) {
  try {
    DAT_1420ceaa8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ceaa8);
    ((Setting*)&DAT_1420ceaa8)->Destroy();
  } catch (...) {
    throw;
  }
}
