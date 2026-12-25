// name: Setting_fWaterTriangleCrossingCostMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4160 is the setting "fWaterTriangleCrossingCostMultiplier:Pathfinding")
// sub_1417b6600: init global setting object (vptr store, vfunc +0x10 register call, then sub_140fc2320 on it)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d4160;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6600(void) {
    try {
        DAT_1420d4160 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d4160);
        ((Setting*)&DAT_1420d4160)->Destroy();
    } catch (...) {
        throw;
    }
}
