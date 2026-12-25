// name: Setting_f1stVertDampeningVelocityDampening_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0a8 is the setting "f1stVertDampeningVelocityDampening:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba0a8;

extern "C" void sub_1417a3300(void) {
  try {
    DAT_1420ba0a8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba0a8);
    ((Setting*)&DAT_1420ba0a8)->Destroy();
  } catch (...) {
    throw;
  }
}
