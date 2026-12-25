// name: Setting_fThumbstickZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba598 is the setting "fThumbstickZoomSpeed:Camera")
// sub_1417a4450: init global Setting object's vtable, call factory + vfunc slot 0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ba598[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a4450(void) {
    try {
        *(void**)DAT_1420ba598 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420ba598);
        ((Setting*)DAT_1420ba598)->Destroy();
    } catch (...) {
        throw;
    }
}
