// name: Setting_sSysUtil_AwardsReinstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b20 is the setting "sSysUtil_AwardsReinstalling:LANGUAGE")
// Stores vtable into DAT_142077b20, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_142077b20).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077b20;

extern "C" void sub_14173f930() {
    try {
        DAT_142077b20 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142077b20);
        ((Setting*)&DAT_142077b20)->Destroy();
    } catch (...) {
        throw;
    }
}
