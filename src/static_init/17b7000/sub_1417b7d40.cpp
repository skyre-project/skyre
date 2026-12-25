// name: Setting_sEnvironment_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4dd0 is the setting "sEnvironment:Bethesda.net")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d4dd0;

// Registers SettingT<INISettingCollection> vtable global, queries singleton, and releases the setting.
extern "C" void sub_1417b7d40(void) {
    try {
        DAT_1420d4dd0 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4dd0);
        ((Setting*)&DAT_1420d4dd0)->Destroy();
    } catch (...) {
        throw;
    }
}
