// name: Setting_fVolumetricLightingWindFallingSpeed_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7198 is the setting "fVolumetricLightingWindFallingSpeed:Display")
// sub_1417c2700: init INISettingCollection setting-table global, dispatch vtbl+0x10 on getter result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7198;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c2700() {
    try {
        DAT_1420d7198 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d7198);
        ((Setting*)&DAT_1420d7198)->Destroy();
    } catch (...) {
        throw;
    }
}
