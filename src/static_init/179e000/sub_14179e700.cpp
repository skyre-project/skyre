// name: Setting_bTargetLockIsToggle_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89e0 is the setting "bTargetLockIsToggle:Gameplay")
// sub_14179e700: init global Setting object DAT_1420b89e0 (vptr = SettingT<INISettingCollection>), notify via vcall, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420b89e0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e700(void) {
    try {
        *(void**)DAT_1420b89e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b89e0);
        ((Setting*)DAT_1420b89e0)->Destroy();
    } catch (...) {
        throw;
    }
}
