// name: Setting_fIBLFLightsRangeDownshift_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8520 is the setting "fIBLFLightsRangeDownshift:Display")
// sub_1417c4020: init global INI setting vtable, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420d8520;
extern "C" char desc_1417ee3f8[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4020(void) {
    try {
        DAT_1420d8520 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8520);
        ((Setting*)&DAT_1420d8520)->Destroy();
    } catch (...) {
        throw;
    }
}
