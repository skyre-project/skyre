// name: Setting_fLightingOutputColourClampPostSpec_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d28 is the setting "fLightingOutputColourClampPostSpec:General")
// Stores SettingT<INIPrefSettingCollection> vtable into DAT_1420d8d28, calls getter + vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420d8d28;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417c5930() {
    try {
        DAT_1420d8d28 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8d28);
        ((Setting*)&DAT_1420d8d28)->Destroy();
    } catch (...) {
        throw;
    }
}
