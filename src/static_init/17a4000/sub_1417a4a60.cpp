// name: Setting_fBookDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba810 is the setting "fBookDistance:Interface")
// sub_1417a4a60: init INI setting global vtable, call singleton vfunc+0x10 registration, then cleanup call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba810;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417a4a60(void) {
    try {
        Setting_fBookDistance_Interface = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fBookDistance_Interface);
        ((Setting*)&Setting_fBookDistance_Interface)->Destroy();
    } catch (...) {
        throw;
    }
}
