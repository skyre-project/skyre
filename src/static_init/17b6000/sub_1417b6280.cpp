// name: Setting_bDisableUnloadedPaths_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4030 is the setting "bDisableUnloadedPaths:Pathfinding")
// sub_1417b6280: init static INISettingCollection setting global (vtable store, register via singleton vfunc +0x10, then sub_140fc2320).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4030;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b6280(void) {
    try {
        DAT_1420d4030 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d4030);
        ((Setting*)&DAT_1420d4030)->Destroy();
    } catch (...) {
        throw;
    }
}
