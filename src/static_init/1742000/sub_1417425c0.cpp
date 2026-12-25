// name: Setting_fMsActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079be0 is the setting "fMsActorRefCount:BudgetCaps")
// sub_1417425c0: init static INISettingCollection setting, call vfunc+0x10 on singleton, then ~Setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142079be0[];

extern "C" void sub_1417425c0(void) {
    try {
        *(void**)DAT_142079be0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_142079be0);
        ((Setting*)DAT_142079be0)->Destroy();
    } catch (...) {
        throw;
    }
}
