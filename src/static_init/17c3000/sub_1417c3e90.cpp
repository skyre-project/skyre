// name: Setting_fIBLFFlaresDispersal_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8508 is the setting "fIBLFFlaresDispersal:Display")
// sub_1417c3e90: static init thunk; sets SettingT<INISettingCollection> vptr into DAT_1420d8508, registers it with the INI collection, then runs its dtor-style callee.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8508;

extern "C" void sub_1417c3e90(void) {
    try {
        DAT_1420d8508 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8508);
        ((Setting*)&DAT_1420d8508)->Destroy();
    } catch (...) {
        throw;
    }
}
