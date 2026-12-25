// name: Setting_sTestFile5_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a68 is the setting "sTestFile5:General")
// sub_141796ca0: init global INISettingCollection setting (vtable store, virtual dispatch, finalize)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5a68;

extern "C" void sub_141796ca0(void)
{
    try {
        Setting_sTestFile5_General = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_sTestFile5_General);
        ((Setting*)&Setting_sTestFile5_General)->Destroy();
    } catch (...) {
        throw;
    }
}
