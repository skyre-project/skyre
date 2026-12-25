// name: Setting_fTetherOffsetY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e160 is the setting "fTetherOffsetY:Cart")
// sub_14174d800: set SettingT<INISettingCollection> global vptr, register via vcall on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e160;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d800(void) {
    try {
        DAT_14209e160 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e160);
        ((Setting*)&DAT_14209e160)->Destroy();
    } catch (...) {
        throw;
    }
}
