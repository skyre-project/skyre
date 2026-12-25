// name: Setting_bDebugCombatSearch_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97b8 is the setting "bDebugCombatSearch:Combat")
// sub_1417a14e0: store SettingT<INISettingCollection> vftable into global, call singleton getter, virtual +0x10 register, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b97b8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a14e0() {
    try {
        DAT_1420b97b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b97b8);
        ((Setting*)&DAT_1420b97b8)->Destroy();
    } catch (...) {
        throw;
    }
}
