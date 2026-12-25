// name: Setting_uIBLFBlurRadiusX_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85c8 is the setting "uIBLFBlurRadiusX:Display")
// sub_1417c40c0: publish vtable 0x1417ee3f8 into DAT_1420d85c8, then dispatch the setting object.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d85c8;

extern "C" void sub_1417c40c0(void) {
    try {
        DAT_1420d85c8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d85c8);
        ((Setting*)&DAT_1420d85c8)->Destroy();
    } catch (...) {
        throw;
    }
}
