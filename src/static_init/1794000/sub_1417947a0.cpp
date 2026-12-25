// name: Setting_bChainExplosionDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5770 is the setting "bChainExplosionDebug:Combat")
// sub_1417947a0: init INI setting global vtable, virtual call +0x10 on singleton, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b5770;

extern "C" void sub_1417947a0() {
  try {
    DAT_1420b5770 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5770);
    ((Setting*)&DAT_1420b5770)->Destroy();
  } catch (...) {
    throw;
  }
}
