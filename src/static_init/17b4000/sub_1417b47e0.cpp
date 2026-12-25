// name: Setting_fMaxFootCastMilliSec_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e58 is the setting "fMaxFootCastMilliSec:FootIK")
// sub_1417b47e0: set SettingT<INISettingCollection> vtable into global, call getter, vfunc +0x10 on result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1e58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b47e0(void) {
    try {
        DAT_1420d1e58 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1e58);
        ((Setting*)&DAT_1420d1e58)->Destroy();
    } catch (...) {
        throw;
    }
}
