// name: Setting_bWarnOnMaterialCollisions_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d90f0 is the setting "bWarnOnMaterialCollisions:General")
// Static-init thunk: store SettingT<INISettingCollection> vtable into global, register it via singleton vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d90f0;

extern "C" void sub_1417c6780(void) {
  try {
    DAT_1420d90f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d90f0);
    ((Setting*)&DAT_1420d90f0)->Destroy();
  } catch (...) {
    throw;
  }
}
