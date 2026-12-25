// name: Setting_bPlayerGraphFeedback_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74a0 is the setting "bPlayerGraphFeedback:Controls")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_1420b74a0;

extern "C" void sub_14179b060(void) {
    try {
        DAT_1420b74a0 = (void**)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b74a0);
        ((Setting*)&DAT_1420b74a0)->Destroy();
    } catch (...) {
        throw;
    }
}
