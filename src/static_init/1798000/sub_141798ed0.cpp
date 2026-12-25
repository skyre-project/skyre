// name: Setting_fHardLandingDamageThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b78 is the setting "fHardLandingDamageThreshold:Audio")
// sub_141798ed0: set global vtbl ptr, virtual-dispatch on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6b78;

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141798ed0(void) {
    try {
        DAT_1420b6b78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420b6b78);
        ((Setting*)&DAT_1420b6b78)->Destroy();
    } catch (...) {
        throw;
    }
}
