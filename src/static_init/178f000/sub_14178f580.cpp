// name: Setting_fInteriorWaterReflectionThreshold_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39b0 is the setting "fInteriorWaterReflectionThreshold:Water")
// Stores SettingT<INISettingCollection> vtable into a global, dispatches via vtbl+0x10 on sub_14019d780's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b39b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f580(void) {
    try {
        DAT_1420b39b0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b39b0);
        ((Setting*)&DAT_1420b39b0)->Destroy();
    } catch (...) {
        throw;
    }
}
