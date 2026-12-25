// name: Setting_fMsLightCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079cb8 is the setting "fMsLightCount:BudgetCaps")
// sub_1417427a0: set global Setting vtable, virtual call on singleton at +0x10, then Setting dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079cb8;

extern "C" void sub_1417427a0(void) {
    try {
        DAT_142079cb8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142079cb8);
        ((Setting*)&DAT_142079cb8)->Destroy();
    } catch (...) {
        throw;
    }
}
