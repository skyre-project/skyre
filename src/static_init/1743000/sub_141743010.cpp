// name: Setting_uLightExcessGeometryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b80 is the setting "uLightExcessGeometryInterior:BudgetCaps")
// sub_141743010: store SettingT<INISettingCollection> vftable into DAT_142079b80, virtual-call registration on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b80;

extern "C" void sub_141743010(void) {
    try {
        DAT_142079b80 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079b80);
        ((Setting*)&DAT_142079b80)->Destroy();
    } catch (...) {
        throw;
    }
}
