// name: Setting_fInventory3DItemZoomScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae48 is the setting "fInventory3DItemZoomScale:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bae48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
// SettingT<INISettingCollection> init: store vftable to global, virtual call, teardown.
extern "C" void sub_1417a6e30(void) {
    try {
        DAT_1420bae48 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bae48);
        ((Setting*)&DAT_1420bae48)->Destroy();
    } catch (...) {
        throw;
    }
}
