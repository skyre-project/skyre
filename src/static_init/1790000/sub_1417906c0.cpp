// name: Setting_fCloudAtlasWidth_Clouds_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d88 is the setting "fCloudAtlasWidth:Clouds")
// sub_1417906c0: store INISettingCollection vtable into DAT_1420b3d88, dispatch slot +0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3d88;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417906c0(void) {
    try {
        DAT_1420b3d88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3d88);
        ((Setting*)&DAT_1420b3d88)->Destroy();
    } catch (...) {
        throw;
    }
}
