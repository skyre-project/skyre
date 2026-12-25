// name: Setting_fMsAnimatedObjectsCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c10 is the setting "fMsAnimatedObjectsCount:BudgetCaps")
// Sets the global INISettingCollection vtable slot, invokes a virtual on sub_14019d780()'s result, then tears down the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079c10;

extern "C" void sub_141742610(void) {
    try {
        DAT_142079c10 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079c10);
        ((Setting*)&DAT_142079c10)->Destroy();
    } catch (...) {
        throw;
    }
}
