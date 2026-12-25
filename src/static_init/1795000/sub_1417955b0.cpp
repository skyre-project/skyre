// name: Setting_bUseHardDriveCache_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5de0 is the setting "bUseHardDriveCache:General")
// sub_1417955b0: static init, store vtable into DAT_1420b5de0, virtual call on singleton, then finalize the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5de0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417955b0(void) {
    try {
        DAT_1420b5de0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5de0);
        ((Setting*)&DAT_1420b5de0)->Destroy();
    } catch (...) {
        throw;
    }
}
