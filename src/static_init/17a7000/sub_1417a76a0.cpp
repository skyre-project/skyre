// name: Setting_bRequireSixaxisLockpickingEngageLeft_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0c8 is the setting "bRequireSixaxisLockpickingEngageLeft:Controls")
// sub_1417a76a0: store SettingT<INISettingCollection> vtable into global, call getter + vfunc slot 0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb0c8;

extern "C" void sub_1417a76a0(void) {
    try {
        DAT_1420bb0c8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bb0c8);
        ((Setting*)&DAT_1420bb0c8)->Destroy();
    } catch (...) {
        throw;
    }
}
