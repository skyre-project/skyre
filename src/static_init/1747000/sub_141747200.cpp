// name: Setting_bAimSights_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b308 is the setting "bAimSights:Combat")
// Stores INISettingCollection vftable into DAT_14207b308, invokes singleton vslot +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b308;

extern "C" void sub_141747200() {
  try {
    DAT_14207b308 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b308);
    ((Setting*)&DAT_14207b308)->Destroy();
  } catch (...) {
    throw;
  }
}
