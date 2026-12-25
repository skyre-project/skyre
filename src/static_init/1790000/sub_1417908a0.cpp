// name: Setting_bDragonCameraTargetPlayer_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3eb0 is the setting "bDragonCameraTargetPlayer:Camera")
// sub_1417908a0: stores the INISettingCollection vtable into a global, calls the vfunc at +0x10 on sub_14019d780()'s result with the global's address, then calls sub_140fc2320 on that address.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3eb0;

extern "C" void sub_1417908a0(void) {
  try {
    DAT_1420b3eb0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b3eb0);
    ((Setting*)&DAT_1420b3eb0)->Destroy();
  } catch (...) {
    throw;
  }
}
