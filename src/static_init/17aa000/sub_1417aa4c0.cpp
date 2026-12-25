// name: Setting_fBookLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc48 is the setting "fBookLightX:Interface")
// sub_1417aa4c0: set global vtable ptr, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbc48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa4c0(void) {
    try {
        DAT_1420bbc48 = SettingT_INISettingCollection_vftable;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting(&DAT_1420bbc48);
        ((Setting*)&DAT_1420bbc48)->Destroy();
    } catch (...) {
        throw;
    }
}
