// name: Setting_bGlobalNavMeshCheck_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3038 is the setting "bGlobalNavMeshCheck:NavMeshGeneration")
// sub_14178d550: init SettingT<INISettingCollection> static slot, register via vfunc +0x10, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3038;

extern "C" void sub_14178d550(void) {
    try {
        DAT_1420b3038 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3038);
        ((Setting*)&DAT_1420b3038)->Destroy();
    } catch (...) {
        throw;
    }
}
