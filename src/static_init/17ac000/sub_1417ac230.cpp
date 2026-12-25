// name: Setting_fMapWorldYawRange_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc400 is the setting "fMapWorldYawRange:MapMenu")
// sub_1417ac230: init global INI setting vtable, call vfunc +0x10 on singleton, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc400;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac230(void) {
    try {
        DAT_1420bc400 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bc400);
        ((Setting*)&DAT_1420bc400)->Destroy();
    } catch (...) {
        throw;
    }
}
