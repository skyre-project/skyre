// name: Setting_sSysUtil_AwardsUpdating_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077b50 is the setting "sSysUtil_AwardsUpdating:LANGUAGE")
// sub_14173f980: store INISettingCollection vtable into DAT_142077b50, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077b50;

extern "C" void sub_14173f980(void) {
    try {
        DAT_142077b50 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077b50);
        ((Setting*)&DAT_142077b50)->Destroy();
    } catch (...) {
        throw;
    }
}
