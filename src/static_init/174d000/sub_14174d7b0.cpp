// name: Setting_fTetherOffsetX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e148 is the setting "fTetherOffsetX:Cart")
// sub_14174d7b0: install SettingT<INISettingCollection> vtable into DAT_14209e148, register via getter vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e148;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d7b0(void) {
    try {
        DAT_14209e148 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_14209e148);
        ((Setting*)&DAT_14209e148)->Destroy();
    } catch (...) {
        throw;
    }
}
