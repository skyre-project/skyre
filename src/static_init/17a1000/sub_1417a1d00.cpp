// name: Setting_fDebugCombatTextSize_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e18 is the setting "fDebugCombatTextSize:Combat")
// sub_1417a1d00: stores SettingT<INISettingCollection> vtable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b9e18;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417a1d00(void) {
  try {
    DAT_1420b9e18 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9e18);
    ((Setting*)&DAT_1420b9e18)->Destroy();
  } catch (...) {
    throw;
  }
}
