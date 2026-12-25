// name: Setting_bGlobalNavMeshCheckDeleteWarningTriangles_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3050 is the setting "bGlobalNavMeshCheckDeleteWarningTriangles:NavMeshGeneration")
// sub_14178d5a0: stores SettingT<INISettingCollection> vtable into a global, calls virtual on sub_14019d780() result with it, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b3050;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178d5a0(void) {
    try {
        DAT_1420b3050 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3050);
        ((Setting*)&DAT_1420b3050)->Destroy();
    } catch (...) {
        throw;
    }
}
