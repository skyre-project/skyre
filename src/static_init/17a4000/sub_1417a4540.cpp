// name: Setting_fVanityModeMinDistFly_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba520 is the setting "fVanityModeMinDistFly:Camera")
// sub_1417a4540: init static INI setting object (vtable store), virtual register call on singleton, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba520;

extern "C" void sub_1417a4540(void) {
    try {
        DAT_1420ba520 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420ba520);
        ((Setting*)&DAT_1420ba520)->Destroy();
    } catch (...) {
        throw;
    }
}
