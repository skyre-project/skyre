// name: Setting_fUILogoModel_ThumbstickToPanSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb590 is the setting "fUILogoModel_ThumbstickToPanSpeed:Interface")
// sub_1417a8d10: set SettingT<INISettingCollection> vtable into global, dispatch virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb590;

extern "C" void sub_1417a8d10(void) {
    try {
        DAT_1420bb590 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb590);
        ((Setting*)&DAT_1420bb590)->Destroy();
    } catch (...) {
        throw;
    }
}
