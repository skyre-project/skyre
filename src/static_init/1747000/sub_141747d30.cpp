// name: Setting_uLargeRefLODGridSize_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b620 is the setting "uLargeRefLODGridSize:General")
// sub_141747d30: init SettingT<INIPrefSettingCollection> global, register via singleton vfunc+0x10, then finalise.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_14207b620;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141747d30() {
    try {
        DAT_14207b620 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b620);
        ((Setting*)&DAT_14207b620)->Destroy();
    } catch (...) {
        throw;
    }
}
