// name: Setting_fSnowSSSStrength_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ba8 is the setting "fSnowSSSStrength:Display")
// sub_1417c5330: store SettingT<INISettingCollection> vtable into global, register via vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8ba8;

extern "C" void sub_1417c5330(void) {
    try {
        DAT_1420d8ba8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420d8ba8);
        ((Setting*)&DAT_1420d8ba8)->Destroy();
    } catch (...) {
        throw;
    }
}
