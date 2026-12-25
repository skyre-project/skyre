// name: Setting_fSparklesSpecularPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88d8 is the setting "fSparklesSpecularPower:Display")
// sub_1417c4cf0: store SettingT<INISettingCollection> vtable into global, virtual-call on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d88d8;

extern "C" void sub_1417c4cf0(void) {
    try {
        DAT_1420d88d8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d88d8);
        ((Setting*)&DAT_1420d88d8)->Destroy();
    } catch (...) {
        throw;
    }
}
