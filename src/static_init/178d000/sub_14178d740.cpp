// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (fetches INIPrefSettingCollection singleton, virtual call registers the global setting, then a cleanu)
// sub_14178d740: static init of SettingT<INIPrefSettingCollection> global; virtual register then dtor-style call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3128;

extern "C" void sub_14178d740() {
    try {
        DAT_1420b3128 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3128);
        ((Setting*)&DAT_1420b3128)->Destroy();
    } catch (...) {
        throw;
    }
}
