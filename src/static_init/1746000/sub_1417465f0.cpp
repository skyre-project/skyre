// name: Setting_fLightEnableDisableFadeTime_Light_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ae38 is the setting "fLightEnableDisableFadeTime:Light")
// Stores INISettingCollection vtable into global, calls getter and slot+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ae38;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417465f0(void) {
    try {
        DAT_14207ae38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_14207ae38);
        ((Setting*)&DAT_14207ae38)->Destroy();
    } catch (...) {
        throw;
    }
}
