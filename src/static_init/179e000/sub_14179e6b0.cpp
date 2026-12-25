// name: Setting_bSixaxisAimingRespectsTimeMultiplier_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8920 is the setting "bSixaxisAimingRespectsTimeMultiplier:Controls")
// sub_14179e6b0: initialise global setting vtable ptr, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8920;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e6b0(void) {
    try {
        Setting_bSixaxisAimingRespectsTimeMultiplier_Controls = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&Setting_bSixaxisAimingRespectsTimeMultiplier_Controls);
        ((Setting*)&Setting_bSixaxisAimingRespectsTimeMultiplier_Controls)->Destroy();
    } catch (...) {
        throw;
    }
}
