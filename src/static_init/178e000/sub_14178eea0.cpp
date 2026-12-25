// name: Setting_bAutoWaterSilhouetteReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3818 is the setting "bAutoWaterSilhouetteReflections:Water")
// sub_14178eea0: stores SettingT<INISettingCollection> vtable into DAT_1420b3818, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3818;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178eea0(void) {
    try {
        DAT_1420b3818 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3818);
        ((Setting*)&DAT_1420b3818)->Destroy();
    } catch (...) {
        throw;
    }
}
