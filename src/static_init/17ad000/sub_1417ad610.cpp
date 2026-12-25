// name: Setting_fJournalShortRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc978 is the setting "fJournalShortRepeatRate:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc978;

// sub_1417ad610: init SettingT<INISettingCollection> global and dispatch via its vtable
extern "C" void sub_1417ad610() {
  try {
    DAT_1420bc978 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc978);
    ((Setting*)&DAT_1420bc978)->Destroy();
  } catch (...) {
    throw;
  }
}
