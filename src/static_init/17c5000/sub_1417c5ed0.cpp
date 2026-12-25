// name: Setting_fDynamicDOFNearBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f78 is the setting "fDynamicDOFNearBlur:Display")
// sub_1417c5ed0: stores SettingT<INISettingCollection> vftable into DAT_1420d8f78, calls vslot 0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d8f78).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8f78;

extern "C" void sub_1417c5ed0(void) {
    try {
        DAT_1420d8f78 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8f78);
        ((Setting*)&DAT_1420d8f78)->Destroy();
    } catch (...) {
        throw;
    }
}
