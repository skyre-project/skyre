// name: Setting_bUseFaceGenPreprocessedHeads_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06b0 is the setting "bUseFaceGenPreprocessedHeads:General")
// sub_141789e00: init INI setting global vtable, call vfunc+0x10 on INI collection, then release.
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b06b0;

extern "C" void sub_141789e00() {
  try {
    DAT_1420b06b0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b06b0);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b06b0));
  } catch (...) {
    throw;
  }
}
