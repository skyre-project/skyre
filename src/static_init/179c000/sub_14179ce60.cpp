// name: Setting_bShowGunTarget_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77d8 is the setting "bShowGunTarget:General")
// sub_14179ce60: set DAT_1420b77d8 to a vtable, dispatch on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b77d8;

extern "C" void sub_14179ce60(void) {
    try {
        DAT_1420b77d8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b77d8);
        ((Setting*)&DAT_1420b77d8)->Destroy();
    } catch (...) {
        throw;
    }
}
