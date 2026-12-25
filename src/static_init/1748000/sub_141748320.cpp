// name: Setting_bEnableLandFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b980 is the setting "bEnableLandFade:Display")
// Stores SettingT<INISettingCollection> vftable into global, calls getter, virtual dispatch on result, then finalizes global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b980;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141748320(void) {
    try {
        DAT_14207b980 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b980);
        ((Setting*)&DAT_14207b980)->Destroy();
    } catch (...) {
        throw;
    }
}
