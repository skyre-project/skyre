// name: Setting_fTAASharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c38 is the setting "fTAASharpen:Display")
// sub_1417c5600: store SettingT<INISettingCollection> vtable into DAT_1420d8c38, call factory, virtual dispatch on result, then finalise global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" char DAT_1420d8c38[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5600(void) {
    try {
        *(void**)DAT_1420d8c38 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)DAT_1420d8c38);
        ((Setting*)DAT_1420d8c38)->Destroy();
    } catch (...) {
        throw;
    }
}
