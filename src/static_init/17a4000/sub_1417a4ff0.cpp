// name: Setting_rConsoleTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8c0 is the setting "rConsoleTextColor:Menu")
// sub_1417a4ff0: init static SettingT<INISettingCollection> global, register via manager vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba8c0;

extern "C" void sub_1417a4ff0(void) {
    try {
        DAT_1420ba8c0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting((void*)&DAT_1420ba8c0);
        ((Setting*)&DAT_1420ba8c0)->Destroy();
    } catch (...) {
        throw;
    }
}
