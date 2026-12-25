// name: Setting_iVolumetricLightingTextureWidthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f58 is the setting "iVolumetricLightingTextureWidthLow:Display")
// sub_1417c2c00: init SettingT<INISettingCollection> global vtable slot, then virtual dispatch + teardown call
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6f58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c2c00(void) {
    try {
        DAT_1420d6f58 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6f58);
        ((Setting*)&DAT_1420d6f58)->Destroy();
    } catch (...) {
        throw;
    }
}
