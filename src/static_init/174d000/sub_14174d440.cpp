// name: Setting_fCartRot2_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1a8 is the setting "fCartRot2:Cart")
// sub_14174d440: set global vtable slot, call getter, vfunc+0x10 dispatch on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e1a8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d440() {
    try {
        DAT_14209e1a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e1a8);
        ((Setting*)&DAT_14209e1a8)->Destroy();
    } catch (...) {
        throw;
    }
}
