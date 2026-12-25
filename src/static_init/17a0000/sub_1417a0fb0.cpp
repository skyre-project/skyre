// name: Setting_fVatsLightColorG_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95a8 is the setting "fVatsLightColorG:VATS")
// sub_1417a0fb0: init INISettingCollection-style setting global (vptr store), virtual dispatch on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b95a8[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a0fb0() {
  try {
    *(void**)DAT_1420b95a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420b95a8);
    ((Setting*)DAT_1420b95a8)->Destroy();
  } catch (...) {
    throw;
  }
}
