// name: Setting_bUseWaterDisplacements_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b39c8 is the setting "bUseWaterDisplacements:Water")
// sub_14178f260: static-init of a SettingT<INIPrefSettingCollection> global; register with singleton vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b39c8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178f260() {
    try {
        DAT_1420b39c8 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b39c8);
        ((Setting*)&DAT_1420b39c8)->Destroy();
    } catch (...) {
        throw;
    }
}
