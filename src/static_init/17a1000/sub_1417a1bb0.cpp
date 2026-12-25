// name: Setting_bDebugCombatThreats_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9dc8 is the setting "bDebugCombatThreats:Combat")
// Stores vtable into DAT_1420b9dc8, dispatches via sub_14019d780()'s vfunc +0x10, then finalizes the setting object.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9dc8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1bb0() {
    try {
        DAT_1420b9dc8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b9dc8);
        ((Setting*)&DAT_1420b9dc8)->Destroy();
    } catch (...) {
        throw;
    }
}
