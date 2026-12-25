// name: Setting_sDirectoryName_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5db0 is the setting "sDirectoryName:CameraPath")
// sub_1417964a0: init INI setting global vtable, dispatch vfunc+0x10 on sub_14019d780() result, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5db0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417964a0(void)
{
    try {
        DAT_1420b5db0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5db0);
        ((Setting*)&DAT_1420b5db0)->Destroy();
    } catch (...) {
        throw;
    }
}
