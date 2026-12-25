// name: Setting_uActorRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a60 is the setting "uActorRefCountInterior:BudgetCaps")
// sub_141742ac0: init SettingT<INISettingCollection> global, register with INI collection, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142079a60[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742ac0()
{
  struct Guard {
    ~Guard() { ((Setting*)DAT_142079a60)->Destroy(); }
  } g;
  *(void**)DAT_142079a60 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)DAT_142079a60);
}
