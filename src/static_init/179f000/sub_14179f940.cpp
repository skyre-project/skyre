// name: Setting_fTogglePOVDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8650 is the setting "fTogglePOVDelay:Controls")
// sub_14179f940: init DAT_1420b8650 to the INISettingCollection setting vtable, vcall via singleton, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8650;

extern "C" void sub_14179f940(void) {
    try {
        DAT_1420b8650 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8650);
        ((Setting*)&DAT_1420b8650)->Destroy();
    } catch (...) {
        throw;
    }
}
