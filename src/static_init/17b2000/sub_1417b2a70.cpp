// name: Setting_iAutoViewMinDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa50 is the setting "iAutoViewMinDistance:Display")
// sub_1417b2a70: store SettingT<INISettingCollection> vptr into global, dispatch virtual +0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420cfa50;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2a70(void) {
    try {
        DAT_1420cfa50 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cfa50);
        ((Setting*)&DAT_1420cfa50)->Destroy();
    } catch (...) {
        throw;
    }
}
