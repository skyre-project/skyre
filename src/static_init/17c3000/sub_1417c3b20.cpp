// name: Setting_fGlobalMapContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d30 is the setting "fGlobalMapContrastBoost:Display")
// sub_1417c3b20: stores settings vtable into DAT_1420d7d30, virtual-dispatches via getter result, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c3b20(void) {
    try {
        DAT_1420d7d30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d7d30);
        ((Setting*)&DAT_1420d7d30)->Destroy();
    } catch (...) {
        throw;
    }
}
