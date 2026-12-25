// name: Setting_fPathManagerDebugInfoWindow_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4078 is the setting "fPathManagerDebugInfoWindow:Pathfinding")
// Stores SettingT<INISettingCollection> vtable into DAT_1420d4078, calls a virtual on sub_14019d780()'s result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* DAT_1420d4078;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b62d0() {
  try {
    DAT_1420d4078 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4078);
    ((Setting*)&DAT_1420d4078)->Destroy();
  } catch (...) {
    throw;
  }
}
