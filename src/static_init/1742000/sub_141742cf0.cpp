// name: Setting_uEmittersCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ac0 is the setting "uEmittersCountInterior:BudgetCaps")
// sub_141742cf0: installs INISettingCollection vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079ac0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742cf0(void) {
    try {
        DAT_142079ac0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079ac0);
        ((Setting*)&DAT_142079ac0)->Destroy();
    } catch (...) {
        throw;
    }
}
