// name: Setting_bForceNPCsUseAmmo_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b320 is the setting "bForceNPCsUseAmmo:Combat")
// Static initializer: builds SettingT<INISettingCollection> global, registers it with the INI collection, then runs its atexit-style teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_14207b320[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141747250() {
    try {
        *(void**)DAT_14207b320 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_14207b320);
        ((Setting*)DAT_14207b320)->Destroy();
    } catch (...) {
        throw;
    }
}
