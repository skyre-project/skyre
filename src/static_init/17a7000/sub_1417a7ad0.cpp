// name: Setting_fLockTurnSixaxisMinThreshhold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0e0 is the setting "fLockTurnSixaxisMinThreshhold:Controls")
// sub_1417a7ad0: init SettingT<INISettingCollection> global vtable, register via virtual +0x10, call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb0e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a7ad0(void) {
    try {
        DAT_1420bb0e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb0e0);
        ((Setting*)&DAT_1420bb0e0)->Destroy();
    } catch (...) {
        throw;
    }
}
