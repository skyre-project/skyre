// name: Setting_bEnableStippleFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cc8 is the setting "bEnableStippleFade:Display")
// sub_1417c1890: install SettingT<INISettingCollection> vtable into DAT_1420d6cc8, dispatch via virtual +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d6cc8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

#pragma optimize("", off)
#pragma optimize("", on)

extern "C" void sub_1417c1890() {
    try {
        DAT_1420d6cc8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6cc8);
        ((Setting*)&DAT_1420d6cc8)->Destroy();
    } catch (...) {
        throw;
    }
}
