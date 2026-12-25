// name: Setting_fWarpPathOffset_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8228 is the setting "fWarpPathOffset:Pathfinding")
// sub_14179e090: set global settings vtable, dispatch vslot+0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8228;

extern "C" void sub_14179e090() {
  try {
    Setting_fWarpPathOffset_Pathfinding = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fWarpPathOffset_Pathfinding);
    ((Setting*)&Setting_fWarpPathOffset_Pathfinding)->Destroy();
  } catch (...) {
    throw;
  }
}
