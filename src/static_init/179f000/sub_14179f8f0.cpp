// name: Setting_fSubsequentPowerBashDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8398 is the setting "fSubsequentPowerBashDelay:Controls")
// sub_14179f8f0: store vtable ptr into DAT_1420b8398, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420b8398).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8398;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f8f0(void) {
    try {
        Setting_fSubsequentPowerBashDelay_Controls = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fSubsequentPowerBashDelay_Controls);
        ((Setting*)&Setting_fSubsequentPowerBashDelay_Controls)->Destroy();
    } catch (...) {
        throw;
    }
}
