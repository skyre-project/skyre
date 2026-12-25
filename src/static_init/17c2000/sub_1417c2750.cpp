// name: Setting_fVolumetricLightingWindSpeedScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7180 is the setting "fVolumetricLightingWindSpeedScale:Display")
// sub_1417c2750: init global SettingT<INISettingCollection> vtable slot, dispatch via singleton, tail-release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7180;

extern "C" void sub_1417c2750() {
    try {
        DAT_1420d7180 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d7180);
        ((Setting*)&DAT_1420d7180)->Destroy();
    } catch (...) {
        throw;
    }
}
