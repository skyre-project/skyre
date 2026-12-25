// name: Setting_uWaterCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079988 is the setting "uWaterCount:BudgetCaps")
// Stores the SettingT<INISettingCollection> vtable into a global, registers it via a virtual call on the collection singleton, then runs the Setting cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079988;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141743380() {
  try {
    DAT_142079988 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079988);
    ((Setting*)&DAT_142079988)->Destroy();
  } catch (...) {
    throw;
  }
}
