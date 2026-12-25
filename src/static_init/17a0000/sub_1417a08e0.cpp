// name: Setting_fMostCommonProjectileCollisionRadius3_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94b8 is the setting "fMostCommonProjectileCollisionRadius3:Combat")
// sub_1417a08e0: init SettingT<INISettingCollection> global vtable, dispatch vfunc +0x10 on sub_14019d780() result, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b94b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a08e0(void) {
    try {
        DAT_1420b94b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b94b8);
        ((Setting*)&DAT_1420b94b8)->Destroy();
    } catch (...) {
        throw;
    }
}
