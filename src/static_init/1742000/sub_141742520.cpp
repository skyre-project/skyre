// name: Setting_fMaxMsUsagePerFrame_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d00 is the setting "fMaxMsUsagePerFrame:BudgetCaps")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079d00;

extern "C" void sub_141742520() {
  try {
    DAT_142079d00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142079d00);
    ((Setting*)&DAT_142079d00)->Destroy();
  } catch (...) {
    throw;
  }
}
