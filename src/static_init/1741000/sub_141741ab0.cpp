// name: Setting_uMaxSkinDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079250 is the setting "uMaxSkinDecals:Decals")
// Stores SettingT<INIPrefSettingCollection> vtable into DAT_142079250, then registers it via vcall +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_142079250;

extern "C" void sub_141741ab0() {
    try {
        DAT_142079250 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142079250);
        ((Setting*)&DAT_142079250)->Destroy();
    } catch (...) {
        throw;
    }
}
