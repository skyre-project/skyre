// name: Setting_bUseKinect_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b47c8 is the setting "bUseKinect:Controls")
// sub_141791c90: store INIPrefSettingCollection vtable into global, dispatch virtual +0x10 on manager, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b47c8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141791c90() {
    try {
        DAT_1420b47c8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b47c8);
        ((Setting*)&DAT_1420b47c8)->Destroy();
    } catch (...) {
        throw;
    }
}
