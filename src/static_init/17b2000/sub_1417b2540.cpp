// name: Setting_bCullingJobEnablePlaneOptimization_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf7a0 is the setting "bCullingJobEnablePlaneOptimization:General")
// sub_1417b2540: store SettingT<INISettingCollection> vtable into DAT_1420cf7a0, call vslot+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420cf7a0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf7a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2540(void) {
    try {
        Setting_bCullingJobEnablePlaneOptimization_General = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_bCullingJobEnablePlaneOptimization_General);
        ((Setting*)&Setting_bCullingJobEnablePlaneOptimization_General)->Destroy();
    } catch (...) {
        throw;
    }
}
