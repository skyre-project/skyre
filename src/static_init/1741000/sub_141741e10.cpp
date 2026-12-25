// name: Setting_bDrawShaderGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079398 is the setting "bDrawShaderGrass:Grass")
// sub_141741e10: set SettingT<INISettingCollection> vtable into global, call getter + vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079398;

extern "C" void sub_141741e10() {
  try {
    DAT_142079398 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142079398);
    ((Setting*)&DAT_142079398)->Destroy();
  } catch (...) {
    throw;
  }
}
