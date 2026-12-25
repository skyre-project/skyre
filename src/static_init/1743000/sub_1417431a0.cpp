// name: Setting_uRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a48 is the setting "uRefCountInterior:BudgetCaps")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079a48;
extern "C" char DAT_1417ee3f8[];

// sub_1417431a0: init global setting object vptr, call virtual +0x10 on singleton, then sub_140fc2320 on it.
extern "C" void sub_1417431a0(void) {
  try {
    DAT_142079a48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079a48);
    ((Setting*)&DAT_142079a48)->Destroy();
  } catch (...) {
    throw;
  }
}
