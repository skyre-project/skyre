// name: Setting_fMsTriangleCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c70 is the setting "fMsTriangleCount:BudgetCaps")
// sub_1417428e0: store INISettingCollection vftable into DAT_142079c70, call getter, virtual dispatch(+0x10), then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079c70;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417428e0(void) {
    try {
        DAT_142079c70 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_142079c70);
        ((Setting*)&DAT_142079c70)->Destroy();
    } catch (...) {
        throw;
    }
}
