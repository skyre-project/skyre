// name: Setting_bAllowShaderCache_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d01e0 is the setting "bAllowShaderCache:Display")
// sub_1417b2c70: set DAT_1420d01e0 to the SettingT<INISettingCollection> vtable, dispatch vslot 0x10 on the singleton, then run the cleanup helper.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d01e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2c70(void) {
    try {
        DAT_1420d01e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d01e0);
        ((Setting*)&DAT_1420d01e0)->Destroy();
    } catch (...) {
        throw;
    }
}
