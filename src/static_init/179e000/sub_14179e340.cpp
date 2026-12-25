// name: Setting_bEnableGesturePowerAttackByInput_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8980 is the setting "bEnableGesturePowerAttackByInput:Controls")
// sub_14179e340: set off_1420B8980 to SettingT<INISettingCollection> vftable, call sub_14019d780 and vfunc+0x10 on its result, then sub_140fc2320(&off_1420B8980).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8980;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e340(void) {
    try {
        DAT_1420b8980 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8980);
        ((Setting*)&DAT_1420b8980)->Destroy();
    } catch (...) {
        throw;
    }
}
