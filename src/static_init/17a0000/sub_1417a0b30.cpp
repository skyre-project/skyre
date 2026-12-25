// name: Setting_bProjectileDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9458 is the setting "bProjectileDebug:Combat")
// sub_1417a0b30: set INISettingCollection vtable global, vcall singleton+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9458;

extern "C" void sub_1417a0b30(void) {
  try {
    DAT_1420b9458 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9458);
    ((Setting*)&DAT_1420b9458)->Destroy();
  } catch (...) {
    throw;
  }
}
