// name: Setting_fAutoVanityModeDelay_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3d0 is the setting "fAutoVanityModeDelay:Camera")
// sub_1417a3b90: static init of the INISettingCollection setting global (vtable store, vcall +0x10, finalize)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba3d0;

extern "C" void sub_1417a3b90(void) {
  try {
    DAT_1420ba3d0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba3d0);
    ((Setting*)&DAT_1420ba3d0)->Destroy();
  } catch (...) {
    throw;
  }
}
