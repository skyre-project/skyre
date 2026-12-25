// name: Setting_fSunGlareMultiplier_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e9b8 is the setting "fSunGlareMultiplier:Weather")
// sub_14174f180: set global vtable slot, virtual call slot+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e9b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174f180(void) {
    try {
        DAT_14209e9b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e9b8);
        ((Setting*)&DAT_14209e9b8)->Destroy();
    } catch (...) {
        throw;
    }
}
