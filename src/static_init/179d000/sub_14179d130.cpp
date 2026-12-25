// name: Setting_fMagnetismLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78f8 is the setting "fMagnetismLookingMult:Combat")
// sub_14179d130: init global INI setting object (vtable store), call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b78f8;

extern "C" void sub_14179d130(void) {
    try {
        DAT_1420b78f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b78f8);
        ((Setting*)&DAT_1420b78f8)->Destroy();
    } catch (...) {
        throw;
    }
}
