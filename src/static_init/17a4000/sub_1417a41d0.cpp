// name: Setting_fMouseWheelZoomSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5c8 is the setting "fMouseWheelZoomSpeed:Camera")
// Sets DAT_1420ba5c8 to the SettingT<INISettingCollection> vtable, registers it via a virtual call, then finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420ba5c8;

extern "C" void sub_1417a41d0(void) {
    try {
        DAT_1420ba5c8 = desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420ba5c8);
        ((Setting*)&DAT_1420ba5c8)->Destroy();
    } catch (...) {
        throw;
    }
}
