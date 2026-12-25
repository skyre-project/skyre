// name: Setting_bVATSIgnoreProjectileTest_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7868 is the setting "bVATSIgnoreProjectileTest:VATS")
// sub_14179cfa0: set global SettingT<INISettingCollection> vptr, virtual-call registration, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7868;

extern "C" void sub_14179cfa0(void) {
    try {
        DAT_1420b7868 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7868);
        ((Setting*)&DAT_1420b7868)->Destroy();
    } catch (...) {
        throw;
    }
}
