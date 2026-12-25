// name: Setting_fMsEmittersCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c40 is the setting "fMsEmittersCount:BudgetCaps")
// sub_1417426b0: store INISettingCollection vftable into DAT_142079c40, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079c40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417426b0(void) {
    try {
        DAT_142079c40 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079c40);
        ((Setting*)&DAT_142079c40)->Destroy();
    } catch (...) {
        throw;
    }
}
