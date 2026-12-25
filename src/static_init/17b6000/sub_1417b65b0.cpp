// name: Setting_fWaterTriangleCostMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4148 is the setting "fWaterTriangleCostMultiplier:Pathfinding")
// sub_1417b65b0: store SettingT<INISettingCollection> vtable into DAT_1420d4148, call vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4148;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b65b0(void) {
    try {
        DAT_1420d4148 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4148);
        ((Setting*)&DAT_1420d4148)->Destroy();
    } catch (...) {
        throw;
    }
}
