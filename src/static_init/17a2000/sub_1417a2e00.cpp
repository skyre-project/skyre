// name: Setting_fAutoVanityIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba018 is the setting "fAutoVanityIncrement:Camera")
// Stores SettingT<INISettingCollection> vftable into DAT_1420ba018, invokes singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba018;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a2e00(void) {
    try {
        DAT_1420ba018 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420ba018);
        ((Setting*)&DAT_1420ba018)->Destroy();
    } catch (...) {
        throw;
    }
}
