// name: Setting_fMaxTimeToMarkSec_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3be0 is the setting "fMaxTimeToMarkSec:Animation")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3be0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Sets the INI setting vtable global, invokes the collection's virtual slot 2, then runs the cleanup routine.
extern "C" void sub_141790270(void) {
    try {
        DAT_1420b3be0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3be0);
        ((Setting*)&DAT_1420b3be0)->Destroy();
    } catch (...) {
        throw;
    }
}
