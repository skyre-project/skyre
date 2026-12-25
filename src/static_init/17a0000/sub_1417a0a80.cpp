// name: Setting_uiProjectileUpdateThread_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9500 is the setting "uiProjectileUpdateThread:JobList")
// sub_1417a0a80: init global SettingT<INISettingCollection> vtbl, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9500;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a0a80(void) {
    try {
        DAT_1420b9500 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b9500);
        ((Setting*)&DAT_1420b9500)->Destroy();
    } catch (...) {
        throw;
    }
}
