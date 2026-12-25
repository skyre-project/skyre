// name: Setting_fMsDecalCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079cd0 is the setting "fMsDecalCount:BudgetCaps")
// Stores SettingT<INISettingCollection> vtable into DAT_142079cd0, dispatches vfunc+0x10 on sub_14019d780() result, then destroys it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079cd0;

extern "C" void sub_141742660(void) {
  try {
    DAT_142079cd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079cd0);
    ((Setting*)&DAT_142079cd0)->Destroy();
  } catch (...) {
    throw;
  }
}
