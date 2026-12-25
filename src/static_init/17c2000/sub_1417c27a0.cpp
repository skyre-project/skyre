// name: Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d70a8 is the setting "iVolumetricLightingNoiseTextureDepth:Display")
// sub_1417c27a0: store vtable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d70a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c27a0(void) {
    try {
        DAT_1420d70a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d70a8);
        ((Setting*)&DAT_1420d70a8)->Destroy();
    } catch (...) {
        throw;
    }
}
