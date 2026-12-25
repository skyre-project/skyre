// name: Setting_fMapWorldMinPitch_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc3d0 is the setting "fMapWorldMinPitch:MapMenu")
// sub_1417ac1e0: store SettingT<INISettingCollection> vftable into global, call getter, vcall +0x10 with &global, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc3d0;

extern "C" void sub_1417ac1e0(void) {
    try {
        DAT_1420bc3d0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc3d0);
        ((Setting*)&DAT_1420bc3d0)->Destroy();
    } catch (...) {
        throw;
    }
}
