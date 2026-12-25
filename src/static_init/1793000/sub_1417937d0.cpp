// name: Setting_bAllowScriptedForceSave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5498 is the setting "bAllowScriptedForceSave:SaveGame")
// sub_1417937d0: sets the global INI setting vtable slot, calls getter + vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5498;

extern "C" void sub_1417937d0(void) {
    try {
        DAT_1420b5498 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5498);
        ((Setting*)&DAT_1420b5498)->Destroy();
    } catch (...) {
        throw;
    }
}
