// name: Setting_bUseLinear_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207adf0 is the setting "bUseLinear:bLightAttenuation")
// sub_141746550: store SettingT vtable into DAT_14207adf0, dispatch via result's vtbl[2], then call sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207adf0;

extern "C" void sub_141746550() {
  try {
    Setting_bUseLinear_bLightAttenuation = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_bUseLinear_bLightAttenuation);
    ((Setting*)&Setting_bUseLinear_bLightAttenuation)->Destroy();
  } catch (...) {
    throw;
  }
}
