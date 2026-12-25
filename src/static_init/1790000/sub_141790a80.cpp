// name: Setting_fOverShoulderDragonPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e20 is the setting "fOverShoulderDragonPosZ:Camera")
// sub_141790a80: init global SettingT<INISettingCollection> vtable, register via vcall, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3e20;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141790a80(void)
{
    try {
        DAT_1420b3e20 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3e20);
        ((Setting*)&DAT_1420b3e20)->Destroy();
    } catch (...) {
        throw;
    }
}
