// name: Setting_sOffsetID_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d68 is the setting "sOffsetID:CameraPath")
// sub_141796450: register SettingT<INISettingCollection> vtable global, dispatch vfunc+0x10 on INI collection, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d68;

extern "C" void sub_141796450(void) {
    try {
        DAT_1420b5d68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5d68);
        ((Setting*)&DAT_1420b5d68)->Destroy();
    } catch (...) {
        throw;
    }
}
