// name: Setting_fSunUpdateThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9480 is the setting "fSunUpdateThreshold:Display")
// sub_1417c6d20: install vtable into global, call factory, vcall +0x10 on result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9480;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417c6d20(void) {
    try {
        DAT_1420d9480 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d9480);
        ((Setting*)&DAT_1420d9480)->Destroy();
    } catch (...) {
        throw;
    }
}
