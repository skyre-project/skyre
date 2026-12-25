// name: Setting_fVolumetricLightingTemporalAccumulationFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7210 is the setting "fVolumetricLightingTemporalAccumulationFactor:Display")
// sub_1417c26b0: store SettingT<INISettingCollection> vftable into DAT_1420d7210, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7210;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c26b0() {
    try {
        DAT_1420d7210 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d7210);
        ((Setting*)&DAT_1420d7210)->Destroy();
    } catch (...) {
        throw;
    }
}
