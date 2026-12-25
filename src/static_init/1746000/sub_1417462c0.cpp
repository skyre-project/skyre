// name: Setting_uLinearMethod_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad18 is the setting "uLinearMethod:bLightAttenuation")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_14207ad18[];
extern "C" char vtbl_1417ee3f8[];

// Registers the INI-collection setting global and runs its virtual init plus cleanup.
extern "C" void sub_1417462c0(void) {
    try {
        *(void**)&DAT_14207ad18 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207ad18);
        ((Setting*)&DAT_14207ad18)->Destroy();
    } catch (...) {
        throw;
    }
}
