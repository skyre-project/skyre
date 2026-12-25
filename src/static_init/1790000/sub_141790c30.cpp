// name: Setting_bDebugCombatAimLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f30 is the setting "bDebugCombatAimLocations:Combat")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3f30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141790c30(void) {
    try {
        DAT_1420b3f30 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3f30);
        ((Setting*)&DAT_1420b3f30)->Destroy();
    } catch (...) {
        throw;
    }
}
