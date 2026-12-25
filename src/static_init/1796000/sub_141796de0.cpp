// name: Setting_sTestFile9_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ac8 is the setting "sTestFile9:General")
// Sets DAT_1420b5ac8 to the SettingT<INISettingCollection> vftable, registers it via a vfunc on the singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5ac8;

extern "C" void sub_141796de0(void) {
    try {
        Setting_sTestFile9_General = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_sTestFile9_General);
        ((Setting*)&Setting_sTestFile9_General)->Destroy();
    } catch (...) {
        throw;
    }
}
