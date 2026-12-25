// name: Setting_fDebugCombatProjectileLOSTime_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e48 is the setting "fDebugCombatProjectileLOSTime:Combat")
// sub_1417a1cb0: store SettingT<INISettingCollection> vftable into DAT_1420b9e48, call factory, dispatch vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9e48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1cb0() {
  try {
    DAT_1420b9e48 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9e48);
    ((Setting*)&DAT_1420b9e48)->Destroy();
  } catch (...) {
    throw;
  }
}
