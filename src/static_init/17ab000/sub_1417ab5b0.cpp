// name: Setting_fUIPlayerSceneLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe70 is the setting "fUIPlayerSceneLightZ:Interface")
// sub_1417ab5b0: set INI setting vtable into global, virtual-dispatch on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbe70;

extern "C" void sub_1417ab5b0(void) {
    try {
        DAT_1420bbe70 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420bbe70);
        ((Setting*)&DAT_1420bbe70)->Destroy();
    } catch (...) {
        throw;
    }
}
