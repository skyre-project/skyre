// name: Setting_bDisplayBoundingVolumes_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d08 is the setting "bDisplayBoundingVolumes:General")
// Static-init thunk: set DAT_1420b5d08 to the SettingT<INISettingCollection> vftable, call the INI getter, dispatch vfunc+0x10 with the global, then tear the global down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d08;

extern "C" void sub_141794f20(void) {
  try {
    DAT_1420b5d08 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b5d08);
    ((Setting*)&DAT_1420b5d08)->Destroy();
  } catch (...) {
    throw;
  }
}
