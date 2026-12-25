// name: Setting_bDoDepthOfField_Imagespace_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ed0 is the setting "bDoDepthOfField:Imagespace")
// sub_1417c5d40: init global setting-vtable slot, call getter + vfunc(+0x10), then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d8ed0;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c5d40() {
    try {
        DAT_1420d8ed0 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8ed0);
        ((Setting*)&DAT_1420d8ed0)->Destroy();
    } catch (...) {
        throw;
    }
}
