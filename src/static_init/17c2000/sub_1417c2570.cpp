// name: Setting_fVolumetricLightingIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d70d8 is the setting "fVolumetricLightingIntensity:Display")
// Stores the INISettingCollection vtable into DAT_1420d70d8, dispatches vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d70d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c2570(void) {
    try {
        DAT_1420d70d8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d70d8);
        ((Setting*)&DAT_1420d70d8)->Destroy();
    } catch (...) {
        throw;
    }
}
