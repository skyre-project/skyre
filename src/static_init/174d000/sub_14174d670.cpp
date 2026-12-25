// name: Setting_fHorsePivotY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0e8 is the setting "fHorsePivotY:Cart")
// sub_14174d670: store vtable into global, vcall via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e0e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d670(void) {
    try {
        DAT_14209e0e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_14209e0e8);
        ((Setting*)&DAT_14209e0e8)->Destroy();
    } catch (...) {
        throw;
    }
}
