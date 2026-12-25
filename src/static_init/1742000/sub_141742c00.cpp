// name: Setting_uDecalCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a18 is the setting "uDecalCount:BudgetCaps")
// Sets DAT_142079a18 to a vtable, invokes vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079a18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742c00(void) {
    try {
        DAT_142079a18 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079a18);
        ((Setting*)&DAT_142079a18)->Destroy();
    } catch (...) {
        throw;
    }
}
