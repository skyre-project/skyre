// name: Setting_sEnvReduceColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777a8 is the setting "sEnvReduceColor:Weather")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420777a8;

extern "C" void sub_14173f6b0(void) {
    try {
        DAT_1420777a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420777a8);
        ((Setting*)&DAT_1420777a8)->Destroy();
    } catch (...) {
        throw;
    }
}
