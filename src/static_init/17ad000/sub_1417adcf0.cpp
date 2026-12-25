// name: Setting_fExtraTaskletBudgetMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca68 is the setting "fExtraTaskletBudgetMS:Papyrus")
// sub_1417adcf0: init SettingT<INISettingCollection> global, dispatch via singleton vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bca68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417adcf0() {
    try {
        DAT_1420bca68 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bca68);
        ((Setting*)&DAT_1420bca68)->Destroy();
    } catch (...) {
        throw;
    }
}
