// name: Setting_fLowHealthIModStrengthMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7688 is the setting "fLowHealthIModStrengthMax:Display")
// Stores INISettingCollection setting vtable into global, calls factory, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b7688;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14179c1b0(void) {
    try {
        DAT_1420b7688 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7688);
        ((Setting*)&DAT_1420b7688)->Destroy();
    } catch (...) {
        throw;
    }
}
