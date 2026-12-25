// name: Setting_fTeleportNodeAngleTolerance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3eb8 is the setting "fTeleportNodeAngleTolerance:Pathfinding")
// sets INI setting-collection vtable global, dispatches via object vslot 0x10, then calls sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3eb8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b6050() {
  try {
    DAT_1420d3eb8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d3eb8);
    ((Setting*)&DAT_1420d3eb8)->Destroy();
  } catch (...) {
    throw;
  }
}
