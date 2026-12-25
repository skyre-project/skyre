// name: Setting_fShortPathRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e40 is the setting "fShortPathRadiusMult:Pathfinding")
// sub_1417b6000: store INISettingCollection vtable into global, call getter and vslot 0x10 on it, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d3e40[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6000() {
  try {
    *(void**)&Setting_fShortPathRadiusMult_Pathfinding = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fShortPathRadiusMult_Pathfinding);
    ((Setting*)&Setting_fShortPathRadiusMult_Pathfinding)->Destroy();
  } catch (...) {
    throw;
  }
}
