// name: Setting_bAlwaysDriveRagdoll_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5c68 is the setting "bAlwaysDriveRagdoll:Animation")
// sub_1417b0730: set DAT_1420c5c68 to SettingT<INISettingCollection> vftable, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5c68;

extern "C" void sub_1417b0730(void) {
    try {
        DAT_1420c5c68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420c5c68);
        ((Setting*)&DAT_1420c5c68)->Destroy();
    } catch (...) {
        throw;
    }
}
