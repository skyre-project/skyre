// name: Setting_bWarnIfHighLevelSearchFails_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3da8 is the setting "bWarnIfHighLevelSearchFails:Pathfinding")
// sub_1417b5c50: store SettingT<INISettingCollection> vftable into global, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3da8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5c50(void) {
    try {
        DAT_1420d3da8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d3da8);
        ((Setting*)&DAT_1420d3da8)->Destroy();
    } catch (...) {
        throw;
    }
}
