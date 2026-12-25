// name: Setting_iMaxActorsToAvoid_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4578 is the setting "iMaxActorsToAvoid:Pathfinding")
// sub_1417b7130: store SettingT<INISettingCollection> vtable into global, call getter, vfunc+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4578;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b7130(void) {
  try {
    DAT_1420d4578 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4578);
    ((Setting*)&DAT_1420d4578)->Destroy();
  } catch (...) {
    throw;
  }
}
