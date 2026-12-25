// name: Setting_fFastTravelFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc528 is the setting "fFastTravelFadeSecs:General")
// sub_1417ac430: store vtable into DAT_1420bc528, call getter, vcall slot+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc528;

extern "C" void sub_1417ac430(void) {
    try {
        DAT_1420bc528 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc528);
        ((Setting*)&DAT_1420bc528)->Destroy();
    } catch (...) {
        throw;
    }
}
