// name: Setting_fGamepadLookAccelPitchMult_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8548 is the setting "fGamepadLookAccelPitchMult:Controls")
// sub_14179eae0: store INISettingCollection vtable into global, call getter, virtual slot 0x10 on result, then Setting teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8548;

extern "C" void sub_14179eae0(void) {
    try {
        DAT_1420b8548 = SettingT_INISettingCollection_vftable;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->RemoveSetting(&DAT_1420b8548);
        ((Setting*)&DAT_1420b8548)->Destroy();
    } catch (...) {
        throw;
    }
}
