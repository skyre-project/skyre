// name: Setting_fVolumetricLightingDensityScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7168 is the setting "fVolumetricLightingDensityScale:Display")
// sub_1417c2520: static init thunk; stores vtable into DAT_1420d7168, calls getter and vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7168;

extern "C" void sub_1417c2520(void) {
    try {
        DAT_1420d7168 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d7168);
        ((Setting*)&DAT_1420d7168)->Destroy();
    } catch (...) {
        throw;
    }
}
