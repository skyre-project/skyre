// name: Setting_fObstacleManagerMinWidth_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3280 is the setting "fObstacleManagerMinWidth:Pathfinding")
// sub_14178dbc0: set SettingT<INISettingCollection> vptr global, call manager vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b3280;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178dbc0(void) {
    try {
        DAT_1420b3280 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->RemoveSetting((void*)&DAT_1420b3280);
        ((Setting*)&DAT_1420b3280)->Destroy();
    } catch (...) {
        throw;
    }
}
