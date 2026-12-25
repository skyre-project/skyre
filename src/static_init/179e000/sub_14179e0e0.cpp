// name: Setting_fWarpRequestActorRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8210 is the setting "fWarpRequestActorRadius:Pathfinding")
// sub_14179e0e0: sets global vtable slot, virtual-calls via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8210;

extern "C" void sub_14179e0e0() {
  try {
    DAT_1420b8210 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8210);
    ((Setting*)&DAT_1420b8210)->Destroy();
  } catch (...) {
    throw;
  }
}
