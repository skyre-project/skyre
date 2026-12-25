// name: Setting_fObstacleUpdateDeltaWhenUnknown_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3238 is the setting "fObstacleUpdateDeltaWhenUnknown:Pathfinding")
// Stores SettingT vtable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b3238;

extern "C" void sub_14178dc60() {
  try {
    DAT_1420b3238 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3238);
    ((Setting*)&DAT_1420b3238)->Destroy();
  } catch (...) {
    throw;
  }
}
