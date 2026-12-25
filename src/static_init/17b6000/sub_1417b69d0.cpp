// name: Setting_iMaxObstacleBuildPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4318 is the setting "iMaxObstacleBuildPerFrame:Pathfinding")
// sub_1417b69d0: install SettingT<INISettingCollection> vtable into global, register it via vcall on getter result, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4318;

extern "C" void sub_1417b69d0(void) {
    try {
        DAT_1420d4318 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d4318);
        ((Setting*)&DAT_1420d4318)->Destroy();
    } catch (...) {
        throw;
    }
}
