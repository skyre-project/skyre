// name: Setting_bPauseWhenConstrained_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58d0 is the setting "bPauseWhenConstrained:General")
// sub_141795290: stores SettingT<INISettingCollection> vftable into DAT_1420b58d0, virtual-calls +0x10 on the INI collection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b58d0;

extern "C" void sub_141795290(void) {
    try {
        DAT_1420b58d0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b58d0);
        ((Setting*)&DAT_1420b58d0)->Destroy();
    } catch (...) {
        throw;
    }
}
