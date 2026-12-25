// name: Setting_fHeadingToPathTangentMaxAngle_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3ea0 is the setting "fHeadingToPathTangentMaxAngle:Pathfinding")
// sub_1417b5dd0: stores SettingT<INISettingCollection> vtable into global, registers it via virtual call on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3ea0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5dd0() {
    try {
        Setting_fHeadingToPathTangentMaxAngle_Pathfinding = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fHeadingToPathTangentMaxAngle_Pathfinding);
        ((Setting*)&Setting_fHeadingToPathTangentMaxAngle_Pathfinding)->Destroy();
    } catch (...) {
        throw;
    }
}
