// name: Setting_fWarpMaxTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8240 is the setting "fWarpMaxTime:Pathfinding")
// sub_14179e040: install vtable into global setting object, virtual-dispatch it via sub_14019d780 result, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8240;

extern "C" void sub_14179e040(void) {
    try {
        Setting_fWarpMaxTime_Pathfinding = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fWarpMaxTime_Pathfinding);
        ((Setting*)&Setting_fWarpMaxTime_Pathfinding)->Destroy();
    } catch (...) {
        throw;
    }
}
