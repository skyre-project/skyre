// name: Setting_strPluginsFileHeader_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ea0 is the setting "strPluginsFileHeader:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077ea0;

extern "C" void sub_141740750() {
    try {
        DAT_142077ea0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_142077ea0);
        ((Setting*)&DAT_142077ea0)->Destroy();
    } catch (...) {
        throw;
    }
}
