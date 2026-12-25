// name: Setting_fTAAPostSharpen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c80 is the setting "fTAAPostSharpen:Display")
// sub_1417c55b0: init INI setting-collection vtable global, dispatch via singleton vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8c80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c55b0(void) {
    try {
        DAT_1420d8c80 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8c80);
        ((Setting*)&DAT_1420d8c80)->Destroy();
    } catch (...) {
        throw;
    }
}
