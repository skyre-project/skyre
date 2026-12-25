// name: Setting_sSysUtil_NPDRMInstalling_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b68 is the setting "sSysUtil_NPDRMInstalling:LANGUAGE")
// Stores SettingT<INISettingCollection> vtable into DAT_142077b68, calls vfunc+0x10 on the singleton, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077b68;

extern "C" void sub_14173fb60() {
    try {
        DAT_142077b68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077b68);
        ((Setting*)&DAT_142077b68)->Destroy();
    } catch (...) {
        throw;
    }
}
