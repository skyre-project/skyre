// name: Setting_iShaderPackageMemoryCap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d90d8 is the setting "iShaderPackageMemoryCap:Display")
// sub_1417c66d0: stores SettingT<INISettingCollection> vftable into DAT_1420d90d8, dispatches via singleton vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d90d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c66d0(void) {
    try {
        DAT_1420d90d8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d90d8);
        ((Setting*)&DAT_1420d90d8)->Destroy();
    } catch (...) {
        throw;
    }
}
