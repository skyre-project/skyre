// name: Setting_fRegionSoundPlacementRandomOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a40 is the setting "fRegionSoundPlacementRandomOffset:Audio")
// sub_1417924d0: init global INI setting vtable, dispatch via singleton vfunc +0x10, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4a40;

extern "C" void sub_1417924d0(void) {
    try {
        DAT_1420b4a40 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420b4a40);
        ((Setting*)&DAT_1420b4a40)->Destroy();
    } catch (...) {
        throw;
    }
}
