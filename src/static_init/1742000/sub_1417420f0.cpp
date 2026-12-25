// name: Setting_fGrassWindMagnitudeMax_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079440 is the setting "fGrassWindMagnitudeMax:Grass")
// sub_1417420f0: stores a vtable into DAT_142079440, dispatches vslot+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079440;

extern "C" void sub_1417420f0() {
  try {
    DAT_142079440 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_142079440);
    ((Setting*)&DAT_142079440)->Destroy();
  } catch (...) {
    throw;
  }
}
