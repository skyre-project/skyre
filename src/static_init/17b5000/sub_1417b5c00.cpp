// name: Setting_fStaticPathTangentSmoothingFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d58 is the setting "fStaticPathTangentSmoothingFactor:Pathfinding")
// sub_1417b5c00: init thunk, sets DAT_1420d3d58 to a vtable, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3d58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5c00(void) {
    try {
        DAT_1420d3d58 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d3d58);
        ((Setting*)&DAT_1420d3d58)->Destroy();
    } catch (...) {
        throw;
    }
}
