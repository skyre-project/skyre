// name: Setting_fLightingOutputColourClampPostEnv_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d10 is the setting "fLightingOutputColourClampPostEnv:General")
// sub_1417c5890: init DAT_1420d8d10 to vtable 0x1417efb70, pass it to a service's vslot+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8d10;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c5890() {
    try {
        DAT_1420d8d10 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8d10);
        ((Setting*)&DAT_1420d8d10)->Destroy();
    } catch (...) {
        throw;
    }
}
