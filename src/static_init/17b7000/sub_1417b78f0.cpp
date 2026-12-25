// name: Setting_bIgnoreThresholds_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4aa0 is the setting "bIgnoreThresholds:Pathfinding")
// sub_1417b78f0: static init thunk, sets SettingT<INISettingCollection> global vftable, registers it, and calls its finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4aa0;

extern "C" void sub_1417b78f0(void) {
    try {
        DAT_1420d4aa0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4aa0);
        ((Setting*)&DAT_1420d4aa0)->Destroy();
    } catch (...) {
        throw;
    }
}
