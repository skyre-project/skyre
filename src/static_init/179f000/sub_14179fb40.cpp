// name: Setting_fNodeDistanceThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89f8 is the setting "fNodeDistanceThreshold:Pathfinding")
// sub_14179fb40: static init of global Setting object (vtable store, virtual register call, cleanup call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b89f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179fb40(void) {
    try {
        DAT_1420b89f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b89f8);
        ((Setting*)&DAT_1420b89f8)->Destroy();
    } catch (...) {
        throw;
    }
}
