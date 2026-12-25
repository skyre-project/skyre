// name: Setting_fNearDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9a8 is the setting "fNearDistance:Display")
// sub_1417b2840: set SettingT<INISettingCollection> vftable into global, vcall via getter result, then release global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf9a8;

extern "C" void sub_1417b2840(void) {
    try {
        DAT_1420cf9a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cf9a8);
        ((Setting*)&DAT_1420cf9a8)->Destroy();
    } catch (...) {
        throw;
    }
}
