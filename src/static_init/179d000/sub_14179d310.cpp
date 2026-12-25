// name: Setting_fMagnetismStrafeMaxDistance_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7898 is the setting "fMagnetismStrafeMaxDistance:Combat")
// Static-init thunk: sets INISettingCollection setting vtable, registers it via virtual +0x10, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7898;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179d310() {
  try {
    DAT_1420b7898 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7898);
    ((Setting*)&DAT_1420b7898)->Destroy();
  } catch (...) {
    throw;
  }
}
