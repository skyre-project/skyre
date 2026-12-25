// name: Setting_uTextureMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b38 is the setting "uTextureMemoryInterior:BudgetCaps")
// sub_141743240: init INISettingCollection vtable global, dispatch through the result, then finalize it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b38;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141743240() {
  try {
    DAT_142079b38 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079b38);
    ((Setting*)&DAT_142079b38)->Destroy();
  } catch (...) {
    throw;
  }
}
