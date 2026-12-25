// name: Setting_fInitialPowerAttackDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8350 is the setting "fInitialPowerAttackDelay:Controls")
// Static init: set SettingT<INISettingCollection> vtable on global, register with collection, then post-register call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b8350[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179ed10()
{
    try {
        *(void**)Setting_fInitialPowerAttackDelay_Controls = SettingT_INISettingCollection_vftable;
        INISettingCollection* coll = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        coll->RemoveSetting(Setting_fInitialPowerAttackDelay_Controls);
        ((Setting*)Setting_fInitialPowerAttackDelay_Controls)->Destroy();
    } catch (...) {
        throw;
    }
}
