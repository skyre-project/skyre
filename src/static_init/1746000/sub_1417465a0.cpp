// name: Setting_bUseQuadratic_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ae08 is the setting "bUseQuadratic:bLightAttenuation")
// sub_1417465a0: stores SettingT<INISettingCollection> vftable into DAT_14207ae08, calls singleton vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207ae08;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417465a0() {
  try {
    Setting_bUseQuadratic_bLightAttenuation = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_bUseQuadratic_bLightAttenuation);
    ((Setting*)&Setting_bUseQuadratic_bLightAttenuation)->Destroy();
  } catch (...) {
    throw;
  }
}
