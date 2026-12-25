// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdNear_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb770 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdNear:Interface")
// sub_1417a9210: set DAT_1420bb770 to vtbl 0x1417ee3f8, call getter, dispatch slot+0x10 on result, then finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb770;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9210(void) {
    try {
        DAT_1420bb770 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb770);
        ((Setting*)&DAT_1420bb770)->Destroy();
    } catch (...) {
        throw;
    }
}
