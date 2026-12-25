// name: Setting_uActiveRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a78 is the setting "uActiveRefCountInterior:BudgetCaps")
// sub_1417429d0: init static INISettingCollection setting global, dispatch slot 0x10 on mgr, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079a78;

extern "C" void sub_1417429d0() {
  try {
    DAT_142079a78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079a78);
    ((Setting*)&DAT_142079a78)->Destroy();
  } catch (...) {
    throw;
  }
}
