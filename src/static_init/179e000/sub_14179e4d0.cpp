// name: Setting_bGamepadLookApplySensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85c0 is the setting "bGamepadLookApplySensitivityThreshold:Controls")
// sub_14179e4d0: init global INISettingCollection setting vtable, virtual-dispatch registration, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b85c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_14179e4d0(void);
extern "C" void sub_14179e4d0(void) {
    try {
        DAT_1420b85c0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b85c0);
        ((Setting*)&DAT_1420b85c0)->Destroy();
    } catch (...) {
        throw;
    }
}
