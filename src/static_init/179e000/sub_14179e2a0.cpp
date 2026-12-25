// name: Setting_bEnableGestureDualSwing_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8950 is the setting "bEnableGestureDualSwing:Controls")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b8950, dispatches slot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8950;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e2a0(void) {
    try {
        DAT_1420b8950 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8950);
        ((Setting*)&DAT_1420b8950)->Destroy();
    } catch (...) {
        throw;
    }
}
