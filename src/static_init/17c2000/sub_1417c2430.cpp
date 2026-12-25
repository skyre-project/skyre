// name: Setting_bVolumetricLightingUpdateWeather_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7108 is the setting "bVolumetricLightingUpdateWeather:Display")
// sub_1417c2430: set INISettingCollection setting vtable into DAT_1420d7108, dispatch via vfunc+0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7108;

extern "C" void sub_1417c2430(void) {
    try {
        DAT_1420d7108 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d7108);
        ((Setting*)&DAT_1420d7108)->Destroy();
    } catch (...) {
        throw;
    }
}
