// name: Setting_bDisableWarningWindows_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6290 is the setting "bDisableWarningWindows:General")
// sub_141794e80: static init thunk - set SettingT<INISettingCollection> vtable into global, call getter + vfunc+0x10, then finalizer
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6290;

extern "C" void sub_141794e80() {
  try {
    DAT_1420b6290 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420b6290);
    ((Setting*)&DAT_1420b6290)->Destroy();
  } catch (...) {
    throw;
  }
}
