// name: Setting_bEnableBoundingVolumeOcclusion_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d20 is the setting "bEnableBoundingVolumeOcclusion:General")
// sub_1417950b0: store SettingT<INISettingCollection> vftable into global, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d20;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417950b0() {
    try {
        DAT_1420b5d20 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5d20);
        ((Setting*)&DAT_1420b5d20)->Destroy();
    } catch (...) {
        throw;
    }
}
