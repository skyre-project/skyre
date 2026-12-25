// name: Setting_fWheelAngDamp_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e280 is the setting "fWheelAngDamp:Cart")
// sub_14174d8f0: set global vtable ptr, call getter + vfunc(+0x10) on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e280;

extern "C" void sub_14174d8f0(void) {
    try {
        DAT_14209e280 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14209e280);
        ((Setting*)&DAT_14209e280)->Destroy();
    } catch (...) {
        throw;
    }
}
