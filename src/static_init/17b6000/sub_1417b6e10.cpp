// name: Setting_bUseActorAvoidance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d44d0 is the setting "bUseActorAvoidance:Pathfinding")
// sub_1417b6e10: store SettingT<INISettingCollection> vptr into global, dispatch vfunc+0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d44d0;

extern "C" void sub_1417b6e10(void) {
  try {
    DAT_1420d44d0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d44d0);
    ((Setting*)&DAT_1420d44d0)->Destroy();
  } catch (...) {
    throw;
  }
}
