// name: Setting_fVolumetricLightingRangeFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71e0 is the setting "fVolumetricLightingRangeFactor:Display")
// sub_1417c2660: init global INI setting vtable, call vfunc+0x10 on sub_14019d780() result, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d71e0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c2660(void) {
    try {
        DAT_1420d71e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d71e0);
        ((Setting*)&DAT_1420d71e0)->Destroy();
    } catch (...) {
        throw;
    }
}
