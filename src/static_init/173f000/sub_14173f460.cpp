// name: Setting_fSlowVanityIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077c70 is the setting "fSlowVanityIncrement:Camera")
// sub_14173f460: init global SettingT<INISettingCollection> vptr, virtual-dispatch via singleton, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142077c70;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f460(void) {
    try {
        DAT_142077c70 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077c70);
        ((Setting*)&DAT_142077c70)->Destroy();
    } catch (...) {
        throw;
    }
}
