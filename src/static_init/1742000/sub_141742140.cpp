// name: Setting_fGrassWindMagnitudeMin_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079458 is the setting "fGrassWindMagnitudeMin:Grass")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079458;
extern "C" void sub_141742140(void) {
  try {
    DAT_142079458 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079458);
    ((Setting*)&DAT_142079458)->Destroy();
  } catch (...) {
    throw;
  }
}
