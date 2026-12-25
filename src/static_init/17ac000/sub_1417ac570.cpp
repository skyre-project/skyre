// name: Setting_fMapMenuNearClipPlane_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc498 is the setting "fMapMenuNearClipPlane:MapMenu")
// Stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc+0x10, then finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc498;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac570(void) {
    try {
        DAT_1420bc498 = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&DAT_1420bc498);
        ((Setting*)&DAT_1420bc498)->Destroy();
    } catch (...) {
        throw;
    }
}
