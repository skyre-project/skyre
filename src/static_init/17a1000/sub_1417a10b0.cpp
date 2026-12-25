// name: Setting_fVATSRangedLowHealthPercent_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9620 is the setting "fVATSRangedLowHealthPercent:VATS")
// Registers the SettingT<INISettingCollection> object in DAT_1420b9620, calls vslot 0x10 on the singleton, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9620;

extern "C" void sub_1417a10b0() {
  try {
    DAT_1420b9620 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b9620);
    ((Setting*)&DAT_1420b9620)->Destroy();
  } catch (...) {
    throw;
  }
}
