// name: Setting_bForceLowDetailReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3848 is the setting "bForceLowDetailReflections:Water")
// Stores INISettingCollection setting vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3848;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178ef40(void) {
    try {
        DAT_1420b3848 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3848);
        ((Setting*)&DAT_1420b3848)->Destroy();
    } catch (...) {
        throw;
    }
}
