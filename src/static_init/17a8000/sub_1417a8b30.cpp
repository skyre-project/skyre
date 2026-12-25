// name: Setting_fUILogoModel_FadeSecs_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4e8 is the setting "fUILogoModel_FadeSecs:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb4e8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a8b30() {
    try {
        DAT_1420bb4e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb4e8);
        ((Setting*)&DAT_1420bb4e8)->Destroy();
    } catch (...) {
        throw;
    }
}
