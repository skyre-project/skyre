// name: Setting_uLightCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b68 is the setting "uLightCountInterior:BudgetCaps")
// sub_141742f70: set SettingT<INISettingCollection> vtable in global, virtual-call on sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079b68;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141742f70(void) {
    try {
        DAT_142079b68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079b68);
        ((Setting*)&DAT_142079b68)->Destroy();
    } catch (...) {
        throw;
    }
}
