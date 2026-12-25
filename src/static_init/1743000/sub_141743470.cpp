// name: Setting_uWaterMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b50 is the setting "uWaterMemoryInterior:BudgetCaps")
// sub_141743470: init global vtable ptr, call singleton getter, virtual +0x10 on it with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b50;

extern "C" void sub_141743470() {
    try {
        DAT_142079b50 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079b50);
        ((Setting*)&DAT_142079b50)->Destroy();
    } catch (...) {
        throw;
    }
}
