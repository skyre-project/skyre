// name: Setting_fMaxCollisionTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d47b0 is the setting "fMaxCollisionTime:Pathfinding")
// sub_1417b7390: init global settings-vtable slot, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d47b0;

extern "C" void sub_1417b7390(void) {
  try {
    Setting_fMaxCollisionTime_Pathfinding = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fMaxCollisionTime_Pathfinding);
    ((Setting*)&Setting_fMaxCollisionTime_Pathfinding)->Destroy();
  } catch (...) {
    throw;
  }
}
