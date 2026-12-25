// name: Setting_bGrassPointLighting_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079410 is the setting "bGrassPointLighting:Grass")
// sub_141741f00: store SettingT<INISettingCollection> vftable into global, register via singleton vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_142079410;

extern "C" void sub_141741f00(void) {
  try {
    DAT_142079410 = (void**)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079410);
    ((Setting*)&DAT_142079410)->Destroy();
  } catch (...) {
    throw;
  }
}
