// name: Setting_fSprintDistToPathThresholdRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8198 is the setting "fSprintDistToPathThresholdRadiusMult:Pathfinding")
// sub_14179de20: init INISettingCollection setting global via vtable, virtual-dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8198;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_14179de20(void) {
    try {
        DAT_1420b8198 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8198);
        ((Setting*)&DAT_1420b8198)->Destroy();
    } catch (...) {
        throw;
    }
}
