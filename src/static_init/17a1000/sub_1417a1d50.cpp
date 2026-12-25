// name: Setting_fLowPerfCombatantVoiceDistance_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9de8 is the setting "fLowPerfCombatantVoiceDistance")
// Stores the SettingT<INISettingCollection> vftable into a global, calls vfunc +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9de8;

extern "C" void sub_1417a1d50(void) {
  try {
    DAT_1420b9de8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b9de8);
    ((Setting*)&DAT_1420b9de8)->Destroy();
  } catch (...) {
    throw;
  }
}
