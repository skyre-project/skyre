// name: Setting_iVolumetricLightingTextureWidthMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fb8 is the setting "iVolumetricLightingTextureWidthMedium:Display")
// sub_1417c2c50: set DAT_1420d6fb8 to a vtable, call sub_14019d780, dispatch slot +0x10 on the result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420d6fb8;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c2c50() {
    try {
        DAT_1420d6fb8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420d6fb8);
        ((Setting*)&DAT_1420d6fb8)->Destroy();
    } catch (...) {
        throw;
    }
}
