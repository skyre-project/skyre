// name: Setting_bTrackAllDeaths_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68f0 is the setting "bTrackAllDeaths:General")
// sub_1417986f0: stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b68f0;

extern "C" void sub_1417986f0() {
    try {
        Setting_bTrackAllDeaths_General = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&Setting_bTrackAllDeaths_General);
        ((Setting*)&Setting_bTrackAllDeaths_General)->Destroy();
    } catch (...) {
        throw;
    }
}
