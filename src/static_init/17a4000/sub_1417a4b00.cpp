// name: Setting_fBookPosHeightPercentage_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba7e0 is the setting "fBookPosHeightPercentage:Interface")
// sub_1417a4b00: init INI setting-collection global (vtable store, virtual +0x10 call, cleanup call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba7e0;

extern "C" void sub_1417a4b00(void) {
    try {
        Setting_fBookPosHeightPercentage_Interface = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_fBookPosHeightPercentage_Interface);
        ((Setting*)&Setting_fBookPosHeightPercentage_Interface)->Destroy();
    } catch (...) {
        throw;
    }
}
