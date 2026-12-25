// name: Setting_fMsParticlesCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c28 is the setting "fMsParticlesCount:BudgetCaps")
// Static init: set SettingT<INISettingCollection> vftable global, register via singleton vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_142079c28;

extern "C" void sub_141742840() {
  try {
    DAT_142079c28 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079c28);
    ((Setting*)&DAT_142079c28)->Destroy();
  } catch (...) {
    throw;
  }
}
