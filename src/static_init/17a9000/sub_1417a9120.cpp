// name: Setting_fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7b8 is the setting "fUIMistMenu_LogoOnscreenZoomMaxFOV:Interface")
// sub_1417a9120: store vtable into global, virtual-call getter result with &global, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb7b8;

extern "C" void sub_1417a9120(void) {
    try {
        DAT_1420bb7b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb7b8);
        ((Setting*)&DAT_1420bb7b8)->Destroy();
    } catch (...) {
        throw;
    }
}
