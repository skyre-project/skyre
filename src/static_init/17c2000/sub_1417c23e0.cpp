// name: Setting_bVolumetricLightingEnableTemporalAccumulation_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71f8 is the setting "bVolumetricLightingEnableTemporalAccumulation:Display")
// sub_1417c23e0: init global vtable slot, dispatch via object vfunc +0x10, then call sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d71f8;

extern "C" void sub_1417c23e0(void) {
    try {
        DAT_1420d71f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d71f8);
        ((Setting*)&DAT_1420d71f8)->Destroy();
    } catch (...) {
        throw;
    }
}
