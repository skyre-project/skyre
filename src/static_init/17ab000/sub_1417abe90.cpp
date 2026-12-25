// name: Setting_fMapLocalGamepadZoomSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2d8 is the setting "fMapLocalGamepadZoomSpeed:MapMenu")
// sub_1417abe90: init global vtable slot, call factory, dispatch vfunc+0x10 on result, then release.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc2d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_1417abe90(void) {
    try {
        DAT_1420bc2d8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc2d8);
        Setting_dtor_c2320((void*)&DAT_1420bc2d8);
    } catch (...) {
        throw;
    }
}
