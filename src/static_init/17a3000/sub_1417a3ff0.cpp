// name: Setting_fCollisionRecoveryMinDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6b8 is the setting "fCollisionRecoveryMinDist:Camera")
// sub_1417a3ff0: static-init thunk storing a SettingT vtable into a global, calling a vfunc, then a cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba6b8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417a3ff0(void) {
  try {
    DAT_1420ba6b8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba6b8);
    ((Setting*)&DAT_1420ba6b8)->Destroy();
  } catch (...) {
    throw;
  }
}
