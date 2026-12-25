// name: Setting_sLanguage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779e8 is the setting "sLanguage:General")
// Static-init thunk: install SettingT<INISettingCollection> vtable into global, register via manager vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420779e8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f750() {
  try {
    DAT_1420779e8 = (void*)&SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420779e8);
    ((Setting*)&DAT_1420779e8)->Destroy();
  } catch (...) {
    throw;
  }
}
