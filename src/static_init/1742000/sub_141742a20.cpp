// name: Setting_uActorMemoryBudgetCap_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d60 is the setting "uActorMemoryBudgetCap:BudgetCaps")
// sub_141742a20: store SettingT vtable into DAT_142079d60, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142079d60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742a20()
{
  try {
    DAT_142079d60 = (void*)vtbl_1417ee3f8;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting((void*)&DAT_142079d60);
    ((Setting*)&DAT_142079d60)->Destroy();
  } catch (...) {
    throw;
  }
}
