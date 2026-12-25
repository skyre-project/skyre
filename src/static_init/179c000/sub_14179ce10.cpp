// name: Setting_bIronSightsZoomEnable_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77a8 is the setting "bIronSightsZoomEnable:Combat")
// sub_14179ce10: stores INISettingCollection vtable into global, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b77a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179ce10(void) {
    try {
        DAT_1420b77a8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b77a8);
        ((Setting*)&DAT_1420b77a8)->Destroy();
    } catch (...) {
        throw;
    }
}
