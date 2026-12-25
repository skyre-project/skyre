// name: Setting_fMsRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bc8 is the setting "fMsRefCount:BudgetCaps")
// sub_141742890: store SettingT<INISettingCollection> vtable into DAT_142079bc8, call getter, vcall slot 0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142079bc8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742890(void) {
    try {
        DAT_142079bc8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_142079bc8);
        ((Setting*)&DAT_142079bc8)->Destroy();
    } catch (...) {
        throw;
    }
}
