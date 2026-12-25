// name: Setting_fCartPivotZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0b8 is the setting "fCartPivotZ:Cart")
// sub_14174d3a0: init SettingT<INISettingCollection> global, register via singleton vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14209e0b8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14174d3a0(void) {
    try {
        DAT_14209e0b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e0b8);
        ((Setting*)&DAT_14209e0b8)->Destroy();
    } catch (...) {
        throw;
    }
}
