// name: Setting_sSysUtil_AwardsConfiguring_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b38 is the setting "sSysUtil_AwardsConfiguring:LANGUAGE")
// Stores a SettingT<INISettingCollection> vtable into a global, invokes the singleton's vslot 0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077b38;

extern "C" void sub_14173f840(void) {
  try {
    DAT_142077b38 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077b38);
    ((Setting*)&DAT_142077b38)->Destroy();
  } catch (...) {
    throw;
  }
}
