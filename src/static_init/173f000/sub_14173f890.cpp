// name: Setting_sSysUtil_AwardsInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b08 is the setting "sSysUtil_AwardsInstalling:LANGUAGE")
// sub_14173f890: init global setting vtable, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077b08;

extern "C" void sub_14173f890(void) {
    try {
        DAT_142077b08 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077b08);
        ((Setting*)&DAT_142077b08)->Destroy();
    } catch (...) {
        throw;
    }
}
