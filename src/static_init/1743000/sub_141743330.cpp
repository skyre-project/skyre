// name: Setting_uWastelandLODBudgetAdjustment_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d30 is the setting "uWastelandLODBudgetAdjustment:BudgetCaps")
// sub_141743330: sets DAT_142079d30 to SettingT<INISettingCollection> vtable, then registers/finalizes via vfunc +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079d30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141743330(void)
{
    try {
        DAT_142079d30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_142079d30);
        ((Setting*)&DAT_142079d30)->Destroy();
    } catch (...) {
        throw;
    }
}
