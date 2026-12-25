// name: Setting_fMinimalUsePathingCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3dc0 is the setting "fMinimalUsePathingCost:Pathfinding")
// sub_1417b5ca0: store INISettingCollection vtable into DAT_1420d3dc0, register it via vfunc+0x10 on sub_14019d780(), then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3dc0;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5ca0(void) {
    try {
        DAT_1420d3dc0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d3dc0);
        ((Setting*)&DAT_1420d3dc0)->Destroy();
    } catch (...) {
        throw;
    }
}
