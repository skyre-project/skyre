// name: Setting_fLookGraphX2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87d0 is the setting "fLookGraphX2:Controls")
// sub_14179ef90: set global vtable slot, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b87d0;

extern "C" void sub_14179ef90(void) {
    try {
        DAT_1420b87d0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b87d0);
        ((Setting*)&DAT_1420b87d0)->Destroy();
    } catch (...) {
        throw;
    }
}
