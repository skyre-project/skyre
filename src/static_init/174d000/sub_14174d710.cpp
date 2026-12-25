// name: Setting_fMass_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e268 is the setting "fMass:Cart")
// sub_14174d710: init global SettingT<INISettingCollection> vtable ptr, virtual-register via singleton, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e268;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d710(void) {
    try {
        DAT_14209e268 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e268);
        ((Setting*)&DAT_14209e268)->Destroy();
    } catch (...) {
        throw;
    }
}
