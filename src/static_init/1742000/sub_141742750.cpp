// name: Setting_fMsHavokTriCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ce8 is the setting "fMsHavokTriCount:BudgetCaps")
// sub_141742750: init global INI setting vtable, register it via singleton vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142079ce8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742750() {
  try {
    *(void**)DAT_142079ce8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_142079ce8);
    ((Setting*)DAT_142079ce8)->Destroy();
  } catch (...) {
    throw;
  }
}
