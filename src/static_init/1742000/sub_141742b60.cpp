// name: Setting_uAnimatedObjectsCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a90 is the setting "uAnimatedObjectsCountInterior:BudgetCaps")
// sub_141742b60: static-init thunk; sets global Setting vtable, calls getter, vcall slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079a90;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141742b60() {
  try {
    DAT_142079a90 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079a90);
    ((Setting*)&DAT_142079a90)->Destroy();
  } catch (...) {
    throw;
  }
}
