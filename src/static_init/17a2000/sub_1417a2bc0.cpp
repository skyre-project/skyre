// name: Setting_bCombatPathSmoothing_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9fc0 is the setting "bCombatPathSmoothing:Combat")
// sub_1417a2bc0: store SettingT<INISettingCollection> vftable into DAT_1420b9fc0, dispatch vslot 2 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b9fc0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9fc0;

extern "C" void sub_1417a2bc0() {
  try {
    DAT_1420b9fc0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9fc0);
    ((Setting*)&DAT_1420b9fc0)->Destroy();
  } catch (...) {
    throw;
  }
}
