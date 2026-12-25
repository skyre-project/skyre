// name: Setting_fFlyingMountDismountOffset_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e78 is the setting "fFlyingMountDismountOffset:GENERAL")
// Stores INISettingCollection vtable into global, dispatches vfunc+0x10 on sub_14019d780() result, then destroys the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6e78;
extern "C" char vtbl_1417ee3f8[];
extern "C" void sub_141799b40() {
  try {
    DAT_1420b6e78 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6e78);
    ((Setting*)&DAT_1420b6e78)->Destroy();
  } catch (...) {
    throw;
  }
}
