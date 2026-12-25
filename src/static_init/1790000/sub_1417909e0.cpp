// name: Setting_fOverShoulderDragonAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e38 is the setting "fOverShoulderDragonAddY:Camera")
// sub_1417909e0: installs SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b3e38[];

extern "C" void sub_1417909e0(void) {
    try {
        *(void**)DAT_1420b3e38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b3e38);
        ((Setting*)DAT_1420b3e38)->Destroy();
    } catch (...) {
        throw;
    }
}
