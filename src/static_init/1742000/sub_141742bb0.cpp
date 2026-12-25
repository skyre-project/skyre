// name: Setting_uCityLODBudgetAdjustment_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d48 is the setting "uCityLODBudgetAdjustment:BudgetCaps")
// sub_141742bb0: set global vtable ptr, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079d48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742bb0() {
    try {
        DAT_142079d48 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079d48);
        ((Setting*)&DAT_142079d48)->Destroy();
    } catch (...) {
        throw;
    }
}
