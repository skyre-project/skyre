// name: Setting_fTweenLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba80 is the setting "fTweenLongRepeatRate:Interface")
// Sets the static setting vtable global, registers it with the settings manager, then finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bba80;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9fc0(void) {
    try {
        DAT_1420bba80 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420bba80);
        ((Setting*)&DAT_1420bba80)->Destroy();
    } catch (...) {
        throw;
    }
}
