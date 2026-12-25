// name: Setting_fLookGraphCoefficient1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84b8 is the setting "fLookGraphCoefficient1:Controls")
// sub_14179ee00: init SettingT<INISettingCollection> global vtable, dispatch registration via vfunc+0x10, then cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b84b8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179ee00(void) {
    try {
        DAT_1420b84b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b84b8);
        ((Setting*)&DAT_1420b84b8)->Destroy();
    } catch (...) {
        throw;
    }
}
