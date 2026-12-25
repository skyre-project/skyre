// name: Setting_fMsActiveRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bf8 is the setting "fMsActiveRefCount:BudgetCaps")
// Stores SettingT vtable into DAT_142079bf8, dispatches via returned object, then tears down the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142079bf8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742570() {
    try {
        DAT_142079bf8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079bf8);
        ((Setting*)&DAT_142079bf8)->Destroy();
    } catch (...) {
        throw;
    }
}
