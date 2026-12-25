// name: Setting_bWarpOnConsecutiveFailures_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81e0 is the setting "bWarpOnConsecutiveFailures:Pathfinding")
// sub_14179dfa0: set SettingT<INISettingCollection> vtable into DAT_1420b81e0, dispatch via getter, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b81e0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179dfa0(void) {
    try {
        DAT_1420b81e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b81e0);
        ((Setting*)&DAT_1420b81e0)->Destroy();
    } catch (...) {
        throw;
    }
}
