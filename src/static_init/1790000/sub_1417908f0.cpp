// name: Setting_fDragonCameraDollyTime_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3ee0 is the setting "fDragonCameraDollyTime:Camera")
// sub_1417908f0: init static Setting vtable global, virtual-dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3ee0;

extern "C" void sub_1417908f0(void) {
    try {
        DAT_1420b3ee0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3ee0);
        ((Setting*)&DAT_1420b3ee0)->Destroy();
    } catch (...) {
        throw;
    }
}
