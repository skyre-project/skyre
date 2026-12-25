// name: Setting_fHeadTrackingMaxAngle_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b60 is the setting "fHeadTrackingMaxAngle:HeadTracking")
// sub_141798f20: init global INI setting vtable, virtual call on sub_14019d780 result, then sub_140fc2320(global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b6b60[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141798f20(void) {
    try {
        *(void**)DAT_1420b6b60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b6b60);
        ((Setting*)DAT_1420b6b60)->Destroy();
    } catch (...) {
        throw;
    }
}
