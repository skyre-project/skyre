// name: Setting_uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d18 is the setting "uLoadedAreaNonActorMemoryBudgetCap:BudgetCaps")
// sub_141743060: init static SettingT<INISettingCollection> global (vtable store, register via singleton vfunc+0x10, then helper call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079d18;

extern "C" void sub_141743060(void) {
    try {
        DAT_142079d18 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079d18);
        ((Setting*)&DAT_142079d18)->Destroy();
    } catch (...) {
        throw;
    }
}
