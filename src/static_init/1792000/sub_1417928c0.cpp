// name: Setting_uiMarketplaceUpdatedHash_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c50 is the setting "uiMarketplaceUpdatedHash:General")
// sub_1417928c0: install SettingT<INIPrefSettingCollection> vptr into global, register via vfunc slot 2 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b4c50;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417928c0() {
    try {
        DAT_1420b4c50 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->RemoveSetting(&DAT_1420b4c50);
        ((Setting*)&DAT_1420b4c50)->Destroy();
    } catch (...) {
        throw;
    }
}
