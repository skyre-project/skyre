// name: Setting_fBookLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd80 is the setting "fBookLight2DiffuseColorB:Interface")
// Init INISettingCollection setting global via getter vfunc dispatch, then call cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbd80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa0b0(void) {
    try {
        DAT_1420bbd80 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bbd80);
        ((Setting*)&DAT_1420bbd80)->Destroy();
    } catch (...) {
        throw;
    }
}
