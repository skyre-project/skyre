// name: Setting_bUseWaterLOD_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39f8 is the setting "bUseWaterLOD:Water")
// sub_14178f350: set SettingT<INISettingCollection> vtable into global, call getter, vfunc +0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b39f8;

extern "C" void sub_14178f350() {
  try {
    DAT_1420b39f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b39f8);
    ((Setting*)&DAT_1420b39f8)->Destroy();
  } catch (...) {
    throw;
  }
}
