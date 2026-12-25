// name: Setting_bVATSAllowNoKill_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7850 is the setting "bVATSAllowNoKill:VATS")
// sub_14179ceb0: set off_1420B7850 to vtable 0x1417ee3f8, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7850;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179ceb0(void) {
    try {
        DAT_1420b7850 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7850);
        ((Setting*)&DAT_1420b7850)->Destroy();
    } catch (...) {
        throw;
    }
}
