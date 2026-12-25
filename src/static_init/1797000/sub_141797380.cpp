// name: Setting_uMaxSizeForCachedSound_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c48 is the setting "uMaxSizeForCachedSound:Audio")
// sub_141797380: store SettingT<INISettingCollection> vtable into global, call getter + vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5c48;

extern "C" void sub_141797380() {
  try {
    DAT_1420b5c48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5c48);
    ((Setting*)&DAT_1420b5c48)->Destroy();
  } catch (...) {
    throw;
  }
}
