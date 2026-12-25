// name: Setting_fBookLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc60 is the setting "fBookLightY:Interface")
// sub_1417aa510: store SettingT<INISettingCollection> vtable into global, call getter, vfunc dispatch, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbc60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa510(void) {
    try {
        DAT_1420bbc60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbc60);
        ((Setting*)&DAT_1420bbc60)->Destroy();
    } catch (...) {
        throw;
    }
}
