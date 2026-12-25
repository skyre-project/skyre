// name: Setting_fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4d60 is the setting "fMaxHeightFromNavmeshToObstacleBoxBottom:Pathfinding")
// sub_1417b7c50: set DAT_1420d4d60 vtable, virtual-dispatch via singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4d60;

extern "C" void sub_1417b7c50(void) {
    try {
        DAT_1420d4d60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d4d60);
        ((Setting*)&DAT_1420d4d60)->Destroy();
    } catch (...) {
        throw;
    }
}
