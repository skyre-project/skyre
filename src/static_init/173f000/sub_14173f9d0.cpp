// name: Setting_sSysUtil_DirtyDisc_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ad8 is the setting "sSysUtil_DirtyDisc:LANGUAGE")
// Stores the INISettingCollection setting vtable into a global, invokes a registered-setting virtual, then tears the setting down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077ad8;

extern "C" void sub_14173f9d0(void) {
    try {
        DAT_142077ad8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077ad8);
        ((Setting*)&DAT_142077ad8)->Destroy();
    } catch (...) {
        throw;
    }
}
