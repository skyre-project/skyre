// name: Setting_uGeometryMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b20 is the setting "uGeometryMemoryInterior:BudgetCaps")
// sub_141742e30: set SettingT<INISettingCollection> vptr global, call vfunc+0x10 on the INI singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b20;

extern "C" void sub_141742e30(void) {
    try {
        DAT_142079b20 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079b20);
        ((Setting*)&DAT_142079b20)->Destroy();
    } catch (...) {
        throw;
    }
}
