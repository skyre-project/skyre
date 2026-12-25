// name: Setting_fSnowGeometrySpecPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e00 is the setting "fSnowGeometrySpecPower:Display")
// sub_1417c5a70: stores vtable 0x1417ee3f8 into DAT_1420d8e00, calls getter, virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8e00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5a70(void) {
    try {
        DAT_1420d8e00 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d8e00);
        ((Setting*)&DAT_1420d8e00)->Destroy();
    } catch (...) {
        throw;
    }
}
