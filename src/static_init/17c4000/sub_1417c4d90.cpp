// name: Setting_iSnowNoiseTextureSize_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89f8 is the setting "iSnowNoiseTextureSize")
// sub_1417c4d90: static-init thunk; set INISettingCollection vftable global, dispatch via vtable slot +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d89f8;

extern "C" void sub_1417c4d90() {
  try {
    DAT_1420d89f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d89f8);
    ((Setting*)&DAT_1420d89f8)->Destroy();
  } catch (...) {
    throw;
  }
}
