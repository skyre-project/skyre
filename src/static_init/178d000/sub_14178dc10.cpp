// name: Setting_fObstacleUpdateDeltaWhenMoving_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3220 is the setting "fObstacleUpdateDeltaWhenMoving:Pathfinding")
// sub_14178dc10: set SettingT<INISettingCollection> vptr global, call getter, vcall slot 2, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3220;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178dc10(void) {
    try {
        DAT_1420b3220 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3220);
        ((Setting*)&DAT_1420b3220)->Destroy();
    } catch (...) {
        throw;
    }
}
