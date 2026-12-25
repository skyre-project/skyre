// name: Setting_fDefault1stPersonFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9f0 is the setting "fDefault1stPersonFOV:Display")
// sub_1417b2750: install vtable into DAT_1420cf9f0, dispatch vfunc+0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf9f0;

extern "C" void sub_1417b2750(void) {
    try {
        DAT_1420cf9f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cf9f0);
        ((Setting*)&DAT_1420cf9f0)->Destroy();
    } catch (...) {
        throw;
    }
}
