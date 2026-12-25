// name: Setting_iGrassCellRadius_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079470 is the setting "iGrassCellRadius:Grass")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079470;

// Installs the INISettingCollection vtable into a global, invokes a virtual on a fetched object, then calls sub_140fc2320.
extern "C" void sub_141742190(void) {
  try {
    DAT_142079470 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079470);
    ((Setting*)&DAT_142079470)->Destroy();
  } catch (...) {
    throw;
  }
}
