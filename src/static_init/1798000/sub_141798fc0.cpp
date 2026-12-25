// name: Setting_fHitEffectThresholdSevere_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a28 is the setting "fHitEffectThresholdSevere:Combat")
// sub_141798fc0: init global Setting object with vtable, call virtual slot 0x10 on sub_14019d780() result, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6a28;

extern "C" void sub_141798fc0(void) {
  try {
    DAT_1420b6a28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b6a28);
    ((Setting*)&DAT_1420b6a28)->Destroy();
  } catch (...) {
    throw;
  }
}
