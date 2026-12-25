// name: Setting_bGamepadLookApplyMaxedOutAcceleration_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85a8 is the setting "bGamepadLookApplyMaxedOutAcceleration:Controls")
// sub_14179e480: init DAT_1420b85a8 with SettingT<INISettingCollection> vtable, call factory vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b85a8;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179e480(void) {
    try {
        DAT_1420b85a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b85a8);
        ((Setting*)&DAT_1420b85a8)->Destroy();
    } catch (...) {
        throw;
    }
}
