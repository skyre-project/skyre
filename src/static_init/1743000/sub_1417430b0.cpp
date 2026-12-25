// name: Setting_uParticlesCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079928 is the setting "uParticlesCount:BudgetCaps")
// sub_1417430b0: set global vtable ptr, vcall result slot+0x10 with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079928;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417430b0(void) {
    try {
        DAT_142079928 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079928);
        ((Setting*)&DAT_142079928)->Destroy();
    } catch (...) {
        throw;
    }
}
