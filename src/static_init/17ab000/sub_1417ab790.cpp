// name: Setting_fUIRaceSexLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc140 is the setting "fUIRaceSexLight2X:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bc140;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

// sub_1417ab790: install SettingT<INISettingCollection> vtable into global, dispatch vfunc +0x10 on factory result, then finalize global.
extern "C" void sub_1417ab790(void) {
    try {
        DAT_1420bc140 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc140);
        ((Setting*)&DAT_1420bc140)->Destroy();
    } catch (...) {
        throw;
    }
}
