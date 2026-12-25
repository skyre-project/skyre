// name: Setting_fUpdateDelayNewTargetSecondsMin_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ae8 is the setting "fUpdateDelayNewTargetSecondsMin:HeadTracking")
// sub_141799330: init global SettingT<INISettingCollection> vptr, register via collection vcall, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6ae8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799330(void) {
    try {
        DAT_1420b6ae8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6ae8);
        ((Setting*)&DAT_1420b6ae8)->Destroy();
    } catch (...) {
        throw;
    }
}
