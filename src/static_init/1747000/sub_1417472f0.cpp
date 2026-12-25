// name: Setting_f1PArrowTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b338 is the setting "f1PArrowTiltUpAngle:Combat")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_14207b338;

// SettingT<INISettingCollection> registration: set vtable global, dispatch slot 2, then unregister.
extern "C" void sub_1417472f0(void) {
    try {
        DAT_14207b338 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207b338);
        ((Setting*)&DAT_14207b338)->Destroy();
    } catch (...) {
        throw;
    }
}
