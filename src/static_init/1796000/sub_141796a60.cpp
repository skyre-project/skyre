// name: Setting_sStartingConsoleCommand_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b58 is the setting "sStartingConsoleCommand:General")
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5b58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_141796a60() {
  try {
    DAT_1420b5b58 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5b58);
    Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b5b58));
  } catch (...) {
    throw;
  }
}
