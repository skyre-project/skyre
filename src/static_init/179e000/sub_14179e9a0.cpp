// name: Setting_fGamepadHeadingSensitivityDefault_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b83f8 is the setting "fGamepadHeadingSensitivityDefault:Controls")
// sub_14179e9a0: stores SettingT<INISettingCollection> vptr into global, calls singleton vfunc +0x10 on it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b83f8;

extern "C" void sub_14179e9a0() {
    try {
        DAT_1420b83f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b83f8);
        ((Setting*)&DAT_1420b83f8)->Destroy();
    } catch (...) {
        throw;
    }
}
