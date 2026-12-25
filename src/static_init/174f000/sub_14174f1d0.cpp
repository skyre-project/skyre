// name: Setting_bHealthRegenFromRacePlayerOnly_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420a1370 is the setting "bHealthRegenFromRacePlayerOnly:General")
// sub_14174f1d0: init global INI setting vtable, call virtual on manager, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420a1370;

extern "C" void sub_14174f1d0(void) {
  try {
    DAT_1420a1370 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420a1370);
    ((Setting*)&DAT_1420a1370)->Destroy();
  } catch (...) {
    throw;
  }
}
